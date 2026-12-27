// BShkVisibilityController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkVisibilityController.h
#include "types/BShkNonTransformController.h"
#include "types/NiAVObject.h"
#include "types/BShkVisibilityController.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BShkFloatController;
extern "C" float sub_140bdd230(BShkFloatController* a1, void* a2);
extern "C" char DAT_1418bc758[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140bde460  name: BShkVisibilityController::Sync  // src: FO4_PDB (BShkVisibilityController::Sync, vtable sim 0.76)
// sub_140bde460: if obj->+0x10 non-null, sync bit0 of its +0xF4 dword with (callee(...) == 0.0f)
void BShkVisibilityController::Sync(void** updateData /* src: GUESS (low) */) {
    SKD_FN(140bde460);
    NiNode* obj = this->target;  // src: GUESS (medium)
    if (obj) {
        float sample = sub_140bdd230(this, updateData);  // src: GUESS (low)
        unsigned char curBit = *(unsigned char*)&obj->flags & 1;  // src: GUESS (medium)
        bool wantBit = (sample == 0.0f);  // src: GUESS (medium)
        // only touch the flag when it differs from the wanted state
        if ((bool)curBit != wantBit) {
            int flagsWord = obj->flags;  // src: GUESS (medium)
            if (wantBit)
                obj->flags = flagsWord | 1;
            else
                obj->flags = flagsWord & 0xFFFFFFFE;
        }
    }
}

// sub_140bde4d0  name: BShkVisibilityController::`scalar deleting destructor'  // src: FO4_PDB (BShkVisibilityController::`scalar deleting destructor', vtable sim 0.68)
BShkVisibilityController* BShkVisibilityController::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140bde4d0);
    try {
        // reset vtable to this class's before releasing members
        (*(void**)(this)) = BShkNonTransformController_vftable;
        NiNode* refCount = this->target;  // src: GUESS (medium)
        if (refCount && _InterlockedExchangeAdd((volatile long*)&refCount->_refCount, -1) == 1)
            refCount->DeleteThis();
        if ((freeSelf & 1) != 0)
            operator_delete_sized(this, 0x18);
        return this;
    } catch (...) {
        throw;
    }
}
