// ExtraCell3D: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCell3D.h
#include "types/NiNode.h"
#include "types/ExtraCell3D.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c430  name: ExtraCell3D::~ExtraCell3D  // src: COMMONLIB (vtable slot 0x0: ~ExtraCell3D() override)
ExtraCell3D* ExtraCell3D::DeletingDtor(unsigned int freeFlags /* src: GUESS (low) */) {
    SKD_FN(14017c430);
    try {
        NiNode* holder = this->cellNode;  // src: GUESS (medium) refcounted holder at +0x10
        // Drop one reference; the last owner calls the holder's vtable slot 1 (Release-like).
        if (holder && _InterlockedExchangeAdd((volatile long*)holder + 2, -1) == 1)
            holder->DeleteThis();
        // Reset the object's vptr to the ExtraCell3D vtable.
        *(char**)this = BSExtraData_vftable;
        // Bit 0 of freeFlags requests deletion of the object's storage.
        if (freeFlags & 1)
            operator_delete_sized(this, 0x18);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}
