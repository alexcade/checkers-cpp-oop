#include <cstdlib>
#include <cassert>


#define PNG_DEBUG 3

#if defined(WIN32) || defined(_WIN32) || defined(__WIN32__) || defined(__NT__) || defined  (_WIN64)
#include <png.h>
#elif __APPLE__
#include <libpng/png.h>
#endif


#include "debug.h"
#include "error.h"

#pragma warning(disable : 4996)

// Lee un fichero .png situado en la ruta especificada en el primer par?etro, y guarda informaci? 
// variada en las variables pasadas como punteros.
//
// tamx: Tama? X en p?els
// tamy: Tama? Y en p?els

//TODO: Añadir constructor y destructor para limpiar en caso de error
void read_png_file(const char *file_name, int *tamx, int *tamy)
{
  assert(file_name && tamx && tamy);

  FILE* fp = fopen(file_name, "rb");
  if (!fp)
    throw custom_error("[read_png_file] File is not recognized as a PNG file", file_name);

  unsigned char header[24];
  size_t bytes_read = fread(header, 1, sizeof(header), fp);
  fclose(fp);

  if (bytes_read < sizeof(header) || png_sig_cmp((png_bytep)header, 0, 8))
    throw custom_error("[read_png_file] File is not recognized as a PNG file", file_name);

  *tamx = (header[16] << 24) | (header[17] << 16) | (header[18] << 8) | header[19];
  *tamy = (header[20] << 24) | (header[21] << 16) | (header[22] << 8) | header[23];
}
