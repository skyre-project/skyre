// name: png_memset  // src: GUESS (confidence: medium) (takes an unused png struct pointer, forwards dst/value/size to memset, returns dst; matches libpng's)
// sub_1411a7070 -- png_memset(png, dst, value, size): thin wrapper over the CRT memset; returns dst.
#include "field_vcall_ref_lock_dyn_cast.h"

// Opaque_1411a7070_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411a7070_dst;

extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void* sub_1411a7070(void* png /* src: GUESS (low) */, Opaque_1411a7070_dst* dst /* src: GUESS (medium) */, int value /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */) {
    (void)png;
    crt_memset(dst, value, size);
    return dst;
}
