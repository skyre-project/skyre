// IMemoryStore: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMemoryStore.h
#include "types/IMemoryStore.h"
extern "C" char vtbl_141a22af8[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140cebdb0  name: IMemoryStore::~IMemoryStore  // src: COMMONLIB (vtable slot 0x0: ~IMemoryStore() override = default)
// sub_140cebdb0 -- IMemoryStoreBase scalar deleting destructor: reset vtable, free 8-byte object if flags&1.
IMemoryStore* IMemoryStore::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140cebdb0);
    *(char**)this = vtbl_141a22af8;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;
}
