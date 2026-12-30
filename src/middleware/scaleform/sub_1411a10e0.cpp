// name: png_warning  // src: GUESS (confidence: medium) (libpng: steps over a #number and calls the warning function or prints the text)
// sub_1411a10e0 -- libpng png_warning-style: format message (sub_1411a15b0) into a 0x60 stack buffer, skip the
// "#nn " prefix for flagged png structs, then call the user warning callback at png+0x108.
#include "skd_ints.h"
#include "types/Struct_1411a10e0.h"
// Opaque_1411a10e0_msg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411a10e0_msg;
extern "C" void png_default_warning(unsigned long long, void*);  // 1411a1320
extern "C" void png_format_buffer(void*, char*, void*);  // 1411a15b0
extern "C" void sub_1411a10e0(Struct_1411a10e0* png, Opaque_1411a10e0_msg* msg) {
    char buf[0x60];
    if (png == 0) {
        png_default_warning(0, msg);
    } else {
        png_format_buffer(png, buf, msg);
        int i = 0;
        if ((png->pngFlags & 0xc0000) != 0 && buf[0] == '#') {
            i = 1;
            s64 k = 1;
            do {
                if (buf[k] == ' ') break;
                if (buf[k + 1] == ' ') {
                    i = i + 1;
                    break;
                }
                k = k + 2;
                i = i + 2;
            } while (k < 0xf);
        }
        void (*cb)(void*, char*) = (void (*)(void*, char*))png->unk108;
        if (cb) cb(png, buf + i);
    }
}
