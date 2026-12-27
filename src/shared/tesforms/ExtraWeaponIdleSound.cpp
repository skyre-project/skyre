// ExtraWeaponIdleSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraWeaponIdleSound.h
#include "types/ExtraWeaponIdleSound.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017dee0  name: ExtraWeaponIdleSound::~ExtraWeaponIdleSound  // src: COMMONLIB (vtable slot 0x0: ~ExtraWeaponIdleSound() override)
// BSExtraData scalar deleting destructor: set vtable, optionally free (size 0x20), return this.
ExtraWeaponIdleSound* ExtraWeaponIdleSound::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14017dee0);
    // Install this class's vtable before any optional free.
    *(void**)this = BSExtraData_vftable;
    // Bit 0 requests deleting the object (size 0x20) through the allocator.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
