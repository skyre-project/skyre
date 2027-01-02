// name: png_set_PLTE  // src: LIBPNG (same string literals 0.653, 1 matched callees agree; declared png_set_PLTE)
// sub_1411a2730 -- libpng png_set_PLTE(png, info, palette, num_palette)
#include "types/png_struct.h"
#include "types/png_info.h"
#include <string.h>

extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void png_error(void* png, const char* msg);  // 1411a14b0: png_error: retail passes (png, "Invalid palette length") (dropped until 2026-11-12)
extern "C" void png_free_data(void*, void*, int, int);  // 141196d20
extern "C" void* png_malloc(void*, unsigned);  // 1411a6f40
extern "C" void sub_1411a2730(png_struct* png, png_info* info, void* pal, unsigned n) {
    if (png != 0 && info != 0) {
        if (0x100 < n) {
            if ((char)info->color_type != 3) {
                png_warning_a16f0(png, "Invalid palette length");
                return;
            }
            png_error(png, "Invalid palette length");
        }
        png_free_data(png, info, 0x1000, 0);
        void* dst = png_malloc(png, 0x300);
        *(void**)&png->palette = dst;
        memset(dst, 0, 0x300);
        memcpy((void*)png->palette, pal, (long long)(int)n * 3);
        info->palette = (uint8_t *)(void*)png->palette;
        png->num_palette = (short)n;
        info->free_me = info->free_me | 0x1000;
        info->valid = info->valid | 8;
        info->num_palette = n;
    }
}
