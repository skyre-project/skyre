// ExtraMultiBound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraMultiBound.h
#include "types/BSMultiBound.h"
#include "types/ExtraMultiBound.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d2b0  name: ExtraMultiBound::~ExtraMultiBound  // src: COMMONLIB (vtable slot 0x0: ~ExtraMultiBound() override)
ExtraMultiBound* ExtraMultiBound::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14017d2b0);
    // Drop the shared reference held at +0x10; release it when this was the last one.
    BSMultiBound* sharedRef = this->bound;  // src: GUESS (medium)
    if (sharedRef && _InterlockedExchangeAdd((volatile long*)&sharedRef->_refCount, -1) == 1)
        sharedRef->DeleteThis();
    *(char**)this = BSExtraData_vftable;
    // Bit 0 of the flag means the object itself is freed (size 0x18).
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
