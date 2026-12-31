// name: png_set_hIST  // src: LIBPNG (between matched neighbours of the same object 0.776, 2 matched callees agree; declared png_set_hIST)
// sub_1411a2ed0 -- libpng png_set_hIST(png, info, hist)
#include "types/png_info.h"

namespace {
// Struct_1411a2ed0_png: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a2ed0_png {
    unsigned char _pad_0[0x3A0];
    void* buffer;  // 3A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1411a2ed0_png) == 0x3A8, "Struct_1411a2ed0_png layout");
}
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void png_free_data(void*, png_info*, int, int);  // 141196d20
extern "C" void* png_malloc_warn(void*, int);  // 1411a6fd0
extern "C" void sub_1411a2ed0(Struct_1411a2ed0_png* png, png_info* info, unsigned short* hist) {
    if (png != 0 && info != 0) {
        const char* msg;
        if ((unsigned short)((short)info->num_palette - 1U) <= 0xff) {
            png_free_data(png, info, 8, 0);
            void* buf = png_malloc_warn(png, 0x200);
            png->buffer = buf;
            if (buf != 0) {
                unsigned long long off = 0;
                unsigned long long i = off;
                if ((short)info->num_palette != 0) {
                    unsigned n;
                    do {
                        n = (int)i + 1;
                        *(short*)(off + (long long)png->buffer) = *(short*)(off + (char*)hist);
                        off = off + 2;
                        i = n;
                    } while ((int)n < (int)(unsigned)info->num_palette);
                }
                void* h = png->buffer;
                info->valid = info->valid | 0x40;
                info->free_me = info->free_me | 8;
                info->hist = (uint16_t*)h;
                return;
            }
            msg = "Insufficient memory for hIST chunk data.";
        } else {
            msg = "Invalid palette size, hIST allocation skipped.";
        }
        png_warning_a16f0(png, msg);
    }
}
