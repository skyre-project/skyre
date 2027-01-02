// name: png_set_hIST  // src: LIBPNG (between matched neighbours of the same object 0.776, 2 matched callees agree; declared png_set_hIST)
// sub_1411a2ed0 -- libpng png_set_hIST(png, info, hist)
#include "types/png_info.h"
#include "types/png_struct.h"

extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void png_free_data(void*, png_info*, int, int);  // 141196d20
extern "C" void* png_malloc_warn(void*, int);  // 1411a6fd0
extern "C" void sub_1411a2ed0(png_struct* png, png_info* info, unsigned short* hist) {
    if (png != 0 && info != 0) {
        const char* msg;
        if ((unsigned short)((short)info->num_palette - 1U) <= 0xff) {
            png_free_data(png, info, 8, 0);
            void* buf = png_malloc_warn(png, 0x200);
            png->hist = (uint16_t *)buf;
            if (buf != 0) {
                unsigned long long off = 0;
                unsigned long long i = off;
                if ((short)info->num_palette != 0) {
                    unsigned n;
                    do {
                        n = (int)i + 1;
                        *(short*)(off + (long long)png->hist) = *(short*)(off + (char*)hist);
                        off = off + 2;
                        i = n;
                    } while ((int)n < (int)(unsigned)info->num_palette);
                }
                void* h = png->hist;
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
