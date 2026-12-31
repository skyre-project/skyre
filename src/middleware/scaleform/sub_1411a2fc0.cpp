// name: png_set_iCCP  // src: LIBPNG (between matched neighbours of the same object 0.623, 3 matched callees agree; declared png_set_iCCP)
// sub_1411a2fc0 -- libpng png_set_iCCP(png, info, name, compression_type, profile, proflen)
#include "types/png_info.h"
#include <string.h>
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void png_free_data(void*, void*, int, unsigned);  // 141196d20
extern "C" void* png_malloc_warn(void*, unsigned);  // 1411a6fd0
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" void sub_1411a2fc0(char* png, png_info* info, char* name, unsigned ctype, void* prof, unsigned len) {
    if (png != 0 && info != 0 && name != 0 && prof != 0) {
        long long l = -1;
        long long t;
        do {
            t = l + 1;
            l = l + 1;
        } while (name[t] != 0);
        char* nm = (char*)png_malloc_warn(png, (int)l + 1);
        if (nm == 0) {
            png_warning_a16f0(png, "Insufficient memory to process iCCP chunk.");
        } else {
            long long d = nm - name;
            char c;
            do {
                c = *name;
                name[d] = c;
                name = name + 1;
            } while (c != 0);
            void* dst = png_malloc_warn(png, len);
            if (dst == 0) {
                png_free(png, nm);
                png_warning_a16f0(png, "Insufficient memory to process iCCP profile.");
            } else {
                memcpy(dst, prof, len);
                png_free_data(png, info, 0x10, 0);
                info->free_me = info->free_me | 0x10;
                info->valid = info->valid | 0x1000;
                info->iccp_proflen = len;
                info->iccp_name = nm;
                info->iccp_profile = (char*)dst;
                info->iccp_compression = ctype;
            }
        }
    }
}
