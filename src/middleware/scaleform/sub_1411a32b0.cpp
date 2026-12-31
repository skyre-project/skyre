// name: png_set_pCAL  // src: LE_MAP (_png_set_pCAL, matched by unique string "Insufficient memory for pCAL parameter.")
// sub_1411a32b0 -- libpng png_set_pCAL(png, info, purpose, X0, X1, type, nparams, units, params)
#include "types/png_info.h"
#include <string.h>
#define SLEN(l, p) do { l = -1; do { l = l + 1; } while (*(char*)((long long)(p) + l) != '\0'); } while (0)
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void* png_malloc_warn(void*, unsigned);  // 1411a6fd0
extern "C" void sub_1411a32b0(char* png, png_info* info, void* purpose, int x0, int x1, unsigned char type,
                              int nparams, void* units, long long params) {
  if (png != 0 && info != 0) {
    const char* pp = (const char*)purpose - 1;
    do { pp = pp + 1; } while (*pp != 0);
    long long l = pp - (const char*)purpose;
    unsigned n = (int)l + 1;
    void* p = png_malloc_warn(png, n);
    info->pcal_purpose = (char*)p;
    if (p == 0) {
      png_warning_a16f0(png, "Insufficient memory for pCAL purpose.");
    } else {
      memcpy(p, purpose, n);
      l = -1;
      info->pcal_X1 = x1;
      info->pcal_type = type;
      info->pcal_X0 = x0;
      info->pcal_nparams = nparams;
      do { l = l + 1; } while (*(char*)((long long)units + l) != '\0');
      n = (int)l + 1;
      p = png_malloc_warn(png, n);
      info->pcal_units = (char*)p;
      if (p == 0) {
        png_warning_a16f0(png, "Insufficient memory for pCAL units.");
      } else {
        memcpy(p, units, n);
        long long arr = (long long)png_malloc_warn(png, nparams * 8 + 8);
        info->pcal_params = (char**)arr;
        if (arr == 0) {
          png_warning_a16f0(png, "Insufficient memory for pCAL params.");
        } else {
          int i = 0;
          ((long long*)arr)[(long long)nparams] = 0;
          if (0 < nparams) {
            long long off = 0;
            do {
              long long l2;
              l2 = -1;
              do { l2 = l2 + 1; } while (*(char*)(*(long long*)(off + params) + l2) != '\0');
              n = (int)l2 + 1;
              void* q = png_malloc_warn(png, n);
              *(void**)(off + (long long)info->pcal_params) = q;
              p = *(void**)(off + (long long)info->pcal_params);
              if (p == 0) {
                png_warning_a16f0(png, "Insufficient memory for pCAL parameter.");
                return;
              }
              memcpy(p, *(void**)(off + params), n);
              i = i + 1;
              off = off + 8;
            } while (i < nparams);
          }
          info->valid = info->valid | 0x400;
          info->free_me = info->free_me | 0x80;
        }
      }
    }
  }
}
