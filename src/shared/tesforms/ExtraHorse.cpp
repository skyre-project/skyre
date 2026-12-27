// ExtraHorse: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraHorse.h
#include "types/ExtraHorse.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017cd30  name: ExtraHorse::~ExtraHorse  // src: COMMONLIB (vtable slot 0x0: ~ExtraHorse() override)
// BSExtraData scalar deleting dtor (vtable store, conditional sized free, returns this)
ExtraHorse* ExtraHorse::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017cd30);
    // install the ExtraHorse vtable before any free
    *((void**)this) = BSExtraData_vftable;
    // bit 0 requests the sized operator delete (0x18 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
