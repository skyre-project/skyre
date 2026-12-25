// name: png_info_destroy  // src: LIBPNG (between matched neighbours of the same object 0.638, 1 matched callees agree; declared png_info_destroy)
// sub_141197210 -- png destroy helper: sub_141196d20(png, buf, 0x7fff, -1); free the lazily-owned block at +0x400
// when the flag at +0x3f8 is set (clearing both), then zero the 0x168-byte struct passed in.
#include "types/Struct_141197870.h"
#include "types/PngInfo.h"
#include "field_vcall_ref_lock_dyn_cast.h"

extern "C" void png_free_data(void*, PngInfo*, int, unsigned);  // 141196d20
extern "C" void png_free(void*, void*);  // 1411a6ee0
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void sub_141197210(Struct_141197870* png /* src: GUESS (medium) */, PngInfo* buf /* src: GUESS (low) */) {
    png_free_data(png, buf, 0x7fff, 0xffffffffu);
    if (F_(int, png, 0x3f8) != 0) {
        png_free(png, F_(void*, png, 0x400));
        F_(long long, png, 0x400) = 0;
        F_(unsigned, png, 0x3f8) = 0;
    }
    if (buf != 0)
        crt_memset(buf, 0, 0x168);
}
