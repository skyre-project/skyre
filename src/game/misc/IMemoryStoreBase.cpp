// IMemoryStoreBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMemoryStoreBase.h
#include "types/IMemoryStoreBase.h"
extern "C" char vtbl_141a22af8[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140cebde0  name: IMemoryStoreBase::~IMemoryStoreBase  // src: COMMONLIB (vtable slot 0x0: virtual ~IMemoryStoreBase() = default)
// sub_140cebde0 -- IMemoryStoreBase scalar deleting destructor: reset vtable, free 8-byte object if flags&1.
IMemoryStoreBase* IMemoryStoreBase::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140cebde0);
    *(char**)this = vtbl_141a22af8;
    // bit 0 requests the deleting-destructor free of the 8-byte object
    if (flags & 1) operator_delete_sized(this, 8);
    return this;
}
