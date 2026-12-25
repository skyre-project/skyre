// name: png_create_struct_2  // src: LIBPNG (called from a matched function 0.863; declared png_create_struct_2)
// sub_1411a6dc0 -- png_create_struct_2(type, malloc_fn, mem_ptr): size is 0x490 for type 1, 0x168 for type 2 (else NULL).
// With a user allocator, call it with a scratch png struct whose mem_ptr (+0x420) is set; otherwise malloc. Zero the
// result.
#include "field_vcall_array_lock_bit_helpers.h"
extern "C" void* crt_malloc(size_t);  // 1415a9a08
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" void* sub_1411a6dc0(int type /* src: GUESS (high) */, void* (*malloc_fn)(void*, size_t)/* src: GUESS (medium) */, void* mem_ptr /* src: GUESS (medium) */) {
    size_t struct_size;  // src: GUESS (high)
    if (type == 2)
        struct_size = 0x168;
    else if (type == 1)
        struct_size = 0x490;
    else
        return 0;
    void* png_ptr;  // src: GUESS (medium)
    if (malloc_fn == 0) {
        png_ptr = crt_malloc(struct_size);  // src: GUESS (low)
    } else {
        char scratch[0x428];  // src: GUESS (medium)
        F_(void*, scratch, 0x420) = mem_ptr;  // user allocator's mem_ptr lives at +0x420
        png_ptr = malloc_fn(scratch, struct_size);
    }
    if (png_ptr) crt_memset(png_ptr, 0, struct_size);  // src: GUESS (low)
    return png_ptr;  // src: GUESS (low)
}
