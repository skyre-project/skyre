// ExtraGIDBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraGIDBuffer.h
#include "types/ExtraGIDBuffer.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ea918[];
extern "C" char DAT_1417e5f20[];
typedef void (*free_fn_t)(void*, int);

// sub_14017bd10  name: ExtraGIDBuffer::~ExtraGIDBuffer  // src: GUESS (confidence: medium) (sets ExtraGIDBuffer vtable, frees self[2] with flag 1, then restores BSExtraData vtable)
void** ExtraGIDBuffer::Destruct() {
    SKD_FN(14017bd10);
    // Stored vtable pointers are the addresses of the DAT_ symbols; the write order is kept as-is.
    *((void**)this) = ExtraGIDBuffer_vftable;
    operator_delete_sized(((void**)this)[2], 1);
    *((void**)this) = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_14017cb30  name: ExtraGIDBuffer::~ExtraGIDBuffer  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraGIDBuffer())
// ExtraGIDBuffer scalar deleting dtor: reset vptrs, free buffer at +0x10, conditionally free self (size 0x20).
ExtraGIDBuffer* ExtraGIDBuffer::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14017cb30);
    ((void**)this)[0] = ExtraGIDBuffer_vftable;
    ((free_fn_t)&operator_delete_sized)(this->buffer, 1);  // free buffer at +0x10
    ((void**)this)[0] = BSExtraData_vftable;
    if (deleteFlag & 1)  // bit 0 requests freeing the object itself
        ((free_fn_t)&operator_delete_sized)(this, 0x20);
    return this;  // src: GUESS (low)
}
