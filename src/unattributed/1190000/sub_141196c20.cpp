// name: png_create_info_struct  // src: LIBPNG (between matched neighbours of the same object 0.732, 1 matched callees agree; declared png_create_info_struct)
// sub_141196c20 -- png helper: allocate a 0x168-byte zeroed struct from the png allocator (sub_1411a6dc0(2,
// alloc_fn@+0x428, alloc_arg@+0x420)); null png -> null.
#include "field_vcall_ref_lock_dyn_cast.h"

extern "C" void* png_create_struct_2(int, void*, void*);  // 1411a6dc0
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void* sub_141196c20(char* png /* src: GUESS (high) */) {
    if (png == 0) return 0;
    void* info = png_create_struct_2(2, F_(void*, png, 0x428), F_(void*, png, 0x420));  // src: GUESS (medium)
    if (info != 0)
        crt_memset(info, 0, 0x168);  // zero the new info struct (src: GUESS (low))
    return info;  // src: GUESS (low)
}
