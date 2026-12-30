// CombatPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPath.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatPath.cpp.
#include "types/MovementControllerNPC.h"
#include "ref_release.h"
#include "types/IMovementParameters.h"
#include <intrin.h>
#include "types/CombatPath.h"

namespace {
// Struct_1408d91d0_pathObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d91d0_pathObj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408d91d0_pathObj) == 0x8, "Struct_1408d91d0_pathObj layout");
}

namespace {
// Struct_1408d91d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d91d0_owner {
    unsigned char _pad_0[0xF8];
    void* speedSource;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d91d0_owner) == 0x100, "Struct_1408d91d0_owner layout");
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, void*);  // 14018ff80
extern "C" void Actor_StopMoving(void*, float);  // 1406a6050
extern "C" void*** Actor_QMovementControllerNPC(void*);  // 1406a51b0
namespace {
struct SmartPtr {
    char* p;  // src: GUESS (medium)
    SmartPtr() : p(0) {}
    ~SmartPtr() {
        if (p) {
            char* ctrlBlock = p + 0x20;  // src: GUESS (low)
            refs::Release((BSHandleRefObject*)ctrlBlock);
        }
    }
};
}

// sub_1408d91d0  name: CombatPath::Stop  // src: LE_MAP (order: between 1408d8da0 and 1408d9950, callees or strings agree)
// sub_1408d91d0 -- when the state (+0x14) is 1..3, set it to 4, fetch the associated path object
// (sub_14018ff80 into a smart pointer), configure it with the owner's speed
// (owner = this->vfunc[5](); owner->[+0xf8]->vfunc[3]() as float -> sub_1406a6050) and issue its
// virtual stop (vtbl+0x50) on the object returned by sub_1406a51b0; the smart pointer then drops.
void CombatPath::Stop() {
    SKD_FN(1408d91d0);
    // state 1..3 means the path is active; move it to state 4 before stopping it
    if (this->state - 1u < 3) {
        this->state = 4;
        SmartPtr sp;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actor, &sp.p);
        if (sp.p) {
            Struct_1408d91d0_owner* owner = (Struct_1408d91d0_owner*)(char*)this->GetRequest();  // src: GUESS (medium)
            Struct_1408d91d0_pathObj* speedSource = (Struct_1408d91d0_pathObj*)owner->speedSource;  // src: GUESS (low)
            float speed = ((IMovementParameters*)speedSource)->GetDeceleration();  // src: GUESS (medium)
            Actor_StopMoving(sp.p, speed);
            void*** pathHolder = Actor_QMovementControllerNPC(sp.p);  // src: GUESS (low)
            Struct_1408d91d0_pathObj* pathObj = (Struct_1408d91d0_pathObj*)*pathHolder;  // src: GUESS (low)
            ((MovementControllerNPC*)pathObj)->SetSprinting(0);
        }
    }
}
