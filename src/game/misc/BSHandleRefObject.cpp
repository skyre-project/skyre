// BSHandleRefObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSHandleRefObject.h
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1402f8ea0  name: BSHandleRefObject::~BSHandleRefObject  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
BSHandleRefObject* BSHandleRefObject::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1402f8ea0);
    // clear the handle's low 10 flag bits
    this->_refCount &= 0x3ffu;
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 of freeFlags requests freeing the object's memory
    if (freeFlags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
