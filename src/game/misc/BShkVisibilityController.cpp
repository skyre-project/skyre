// BShkVisibilityController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkVisibilityController.h
#include "types/BShkNonTransformController.h"
#include "types/NiAVObject.h"
#include "types/BShkVisibilityController.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BShkFloatController;
extern "C" float BShkFloatController_GetRawValue(BShkFloatController* self, void* a2);  // 140bdd230
extern "C" char DAT_1418bc758[];
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// sub_140bde460  name: BShkVisibilityController::Sync  // src: FO4_PDB (BShkVisibilityController::Sync, vtable sim 0.76)
// sub_140bde460: if obj->+0x10 non-null, sync bit0 of its +0xF4 dword with (callee(...) == 0.0f)
void BShkVisibilityController::Sync(void** updateData /* src: GUESS (low) */) {
    SKD_FN(140bde460);
    NiNode* obj = this->target;  // src: GUESS (medium)
    if (obj) {
        float sample = BShkFloatController_GetRawValue(this, updateData);  // src: GUESS (low)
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

namespace {
// releases the target the way its member destructor does: refcount, then the virtual delete
struct ReleaseTarget_140bde4d0 {
    NiNode* ptr;
    ~ReleaseTarget_140bde4d0() {
        NiNode* obj = ptr;
        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            obj->DeleteThis();
    }
};

// frees the block at the end of its scope when bit 0 of the flags is set (size 0x18)
struct FreeSelfBlock_140bde4d0 {
    BShkVisibilityController* self;
    unsigned int flags;
    ~FreeSelfBlock_140bde4d0() {
        if (flags & 1)
            operator_delete_sized(self, 0x18);
    }
};
}

// sub_140bde4d0  name: BShkVisibilityController::`scalar deleting destructor'  // src: FO4_PDB (BShkVisibilityController::`scalar deleting destructor', vtable sim 0.68)
// body: MUDCRAB (gamebryo/nianimation/Ownerbde4d0.cpp)
BShkVisibilityController* BShkVisibilityController::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140bde4d0);
    // reset vtable to this class's before releasing members
    (*(void**)(this)) = BShkNonTransformController_vftable;
    ((ReleaseTarget_140bde4d0*)&this->target)->~ReleaseTarget_140bde4d0();
    {
        // the block is freed when this scope ends, after the members are released
        FreeSelfBlock_140bde4d0 block{this, freeSelf};
    }
    return this;
}
