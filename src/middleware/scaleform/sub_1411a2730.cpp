// name: png_set_PLTE  // src: LIBPNG (same string literals 0.653, 1 matched callees agree; declared png_set_PLTE)
// sub_1411a2730 -- libpng png_set_PLTE(png, info, palette, num_palette)
#include "types/Struct_141196a30.h"
#include <string.h>

namespace {
// Struct_1411a2730_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a2730_info {
    unsigned char _pad_0[0x8];
    unsigned int validChunks;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* palette;                        // 10  src: GUESS (medium)
    short paletteCount;                        // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x3];
    signed char colorType;  // 1D  src: GUESS (medium)
    unsigned char _pad_1E[0xBE];
    unsigned int freeFlags;  // DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a2730_info) == 0xE0, "Struct_1411a2730_info layout");
}
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void png_error(void* png, const char* msg);  // 1411a14b0: png_error: retail passes (png, "Invalid palette length") (dropped until 2026-11-12)
extern "C" void png_free_data(void*, void*, int, int);  // 141196d20
extern "C" void* png_malloc(void*, unsigned);  // 1411a6f40
extern "C" void sub_1411a2730(Struct_141196a30* png, Struct_1411a2730_info* info, void* pal, unsigned n) {
    if (png != 0 && info != 0) {
        if (0x100 < n) {
            if ((char)info->colorType != 3) {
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
        info->palette = (void*)png->palette;
        png->paletteCount = (short)n;
        info->freeFlags = info->freeFlags | 0x1000;
        info->validChunks = info->validChunks | 8;
        info->paletteCount = n;
    }
}
