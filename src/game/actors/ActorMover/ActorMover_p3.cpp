// ActorMover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorMover.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ActorMover.cpp.
#include "types/MovementControllerAI.h"
#include "types/IMovementSetState.h"
#include "types/IMovementQueryPathingState.h"
#include "polymorphic_object.h"
#include "types/ActorMover.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "mem_tag_ref20_spin_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_140791c00_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140791c00_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140790b40_iface: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140790b40_iface {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140790b40_iface) == 0x8, "Struct_140790b40_iface layout");
}

extern "C" char DAT_143350900[];
extern "C" unsigned DAT_1420ced88, DAT_1420ced8c, DAT_1420ced90;
extern "C" long long* Actor_QMovementControllerNPC(void*);  // 1406a51b0
extern "C" char DAT_143350988[];

// sub_140790b40  name: ActorMover::ClearLookAtTarget  // src: FO4_PDB (?ClearLookAtTarget@ActorMover@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 4.4)
// sub_140790b40 -- (this, ...): take a counted ref on the object *sub_1406a51b0(this->+8), query it for the
// interface DAT_143350900 (vtbl slot 0x18), and when found call that interface's vtbl[0x10] with a stack
// descriptor {0, k0, k1, k2, 0, FLT_MAX}; then drop the ref (destroy via vtbl[0](1) when it was the last).
void ActorMover::ClearLookAtTarget() {
    SKD_FN(140790b40);
    long long* refObj = (long long*)*Actor_QMovementControllerNPC(this->actor);  // src: GUESS (medium)
    long long* refCount = refObj + 1;  // src: GUESS (medium) (ref count slot, second qword)
    if (refObj != 0) {
        _InterlockedIncrement((long*)refCount);
        Struct_140790b40_iface* iface = (Struct_140790b40_iface*)(((long long* (*)(void*, void*))(*(const MovementControllerAI_vtbl**)refObj)->GetInterface_3)(refObj, IMovementSetState_TypeString));  // src: GUESS (medium)
        if (iface != 0) {
            unsigned desc[6];  // src: GUESS (medium) (stack descriptor passed to vtbl[0x10])
            desc[0] = 0;
            desc[1] = NiPoint3_INFINITY_POINT3;
            desc[2] = g_ConstructElem34Range_float;
            desc[3] = g_ConstructElem34Range_float_2;
            desc[4] = 0;
            desc[5] = 0x7f7fffff;
            ((void (*)(void*, void*))(*(const IMovementSetState_vtbl**)iface)->SetFaceTarget_2)(iface, desc);
        }
    }
    if (refObj != 0) {
        if (_InterlockedExchangeAdd((long*)refCount, -1) == 1)  // last reference: destroy object
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
}

// sub_140791c00  name: ActorMover::IsPathing  // src: FO4_PDB (?IsPathing@ActorMover@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 6.3)
// sub_140791c00 -- query a counted service object: take a ref on the object from
// sub_1406a51b0(this->+8), ask it (vslot 3) for the interface identified by DAT_143350988 and,
// if present, return its vslot 0xb result.
bool ActorMover::IsPathing() {
    SKD_FN(140791c00);
    bool result = false;  // src: GUESS (medium)
    Ref8 serviceRef;  // src: GUESS (medium)
    serviceRef.p = *((char** (*)(void*))Actor_QMovementControllerNPC)(this->actor);
    if (serviceRef.p) {
        _InterlockedIncrement((long*)&((Struct_140791c00_p*)serviceRef.p)->refCount[0]);
        char* iface = (char*)((IMovementControllerRegisterInterface*)serviceRef.p)->GetInterface_3(IMovementQueryPathingState_TypeString);  // src: GUESS (medium)
        if (iface) result = ((bool (*)(void*))(*(const IMovementQueryPathingState_vtbl**)iface)->IsPathing)(iface);
    }
    return result;
}

// sub_140791db0  name: ActorMover::IsPathValid  // src: FO4_PDB (order: between 140791c00 and 140792040; position, no other candidate close, 2 direct neighbours paired; FO4 size 107, here 163)
// sub_140791db0 -- like sub_140790b40 but queries the interface DAT_143350988 and returns its vtbl[0x60]() result
// (false when the object or interface is missing).
char ActorMover::IsPathValid() {
    SKD_FN(140791db0);
    char interfaceFlag = 0;  // src: GUESS (medium) (returned flag, false by default)
    long long* refObject = (long long*)*Actor_QMovementControllerNPC(this->actor);  // src: GUESS (low) (refcounted object from actor lookup)
    long long* refCountSlot = refObject + 1;  // src: GUESS (medium) (refcount slot is the second qword)
    if (refObject != 0) {
        _InterlockedIncrement((long*)refCountSlot);
        Struct_140790b40_iface* iface = (Struct_140790b40_iface*)(((long long* (*)(void*, void*))(*(const MovementControllerAI_vtbl**)refObject)->GetInterface_3)(refObject, IMovementQueryPathingState_TypeString));  // src: GUESS (low) (interface from DAT_143350988)
        if (iface != 0)
            interfaceFlag = ((char (*)(void*))(*(const IMovementQueryPathingState_vtbl**)iface)->IsPathValid)(iface);
    }
    if (refObject != 0) {
        // Release the reference taken above; destroy on last release.
        if (_InterlockedExchangeAdd((long*)refCountSlot, -1) == 1)
            ((PolymorphicObject*)refObject)->DeletingDtor(1);
    }
    return interfaceFlag;  // src: GUESS (low)
}
