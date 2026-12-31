// name: png_chunk_warning  // src: LIBPNG (identical code 1.000; declared png_chunk_warning)
// sub_1411a1080 -- png error helper (png, msg): when png is non-null, expand/format the message into a
// 96-byte stack buffer via sub_1411a15b0(png, buf, msg) and report that; then sub_1411a14b0(png, msg).
// Compiled with a stack cookie (-GS).
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/PngReadContext.h"

extern "C" void png_format_buffer(void*, char*, const char*);  // 1411a15b0
extern "C" void png_error(void*, const char*);  // 1411a14b0

extern "C" void sub_1411a1080(PngReadContext* png, const char* msg) {
    char buf[96];
    if (png != 0) {
        png_format_buffer(png, buf, msg);
        msg = buf;
    }
    png_error(png, msg);
}
