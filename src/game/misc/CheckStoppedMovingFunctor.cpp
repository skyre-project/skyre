// CheckStoppedMovingFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CheckStoppedMovingFunctor.h
#include "types/Struct_1411cc9d0.h"
#include "types/IMovementState.h"
#include "types/CheckStoppedMovingFunctor.h"
#include "global_names.h"  // global names
struct ICheckEndReachedFunctor;
extern "C" ICheckEndReachedFunctor* ICheckEndReachedFunctor_ctor(ICheckEndReachedFunctor* a);  // 141245660
extern "C" char DAT_141abe248[];
extern "C" void ICheckEndReachedFunctor_dtor(ICheckEndReachedFunctor* a);  // 141245680
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411cc980  name: CheckStoppedMovingFunctor::CheckStoppedMovingFunctor  // src: FO4_PDB (CheckStoppedMovingFunctor::CheckStoppedMovingFunctor, tufill sim 1.00)
// sub_1411cc980: CheckStoppedMovingFunctor ctor; base init, then set vptr, return this.
CheckStoppedMovingFunctor* CheckStoppedMovingFunctor::Construct() {
    SKD_FN(1411cc980);
    ICheckEndReachedFunctor_ctor(this);  // src: GUESS (low)
    *((void**)this) = CheckStoppedMovingFunctor_vftable;
    return this;  // src: GUESS (low)
}

// sub_1411cc9d0  name: CheckStoppedMovingFunctor::IsEndReached  // src: FO4_PDB (CheckStoppedMovingFunctor::IsEndReached, vtable sim 1.00)
// sub_1411cc9d0: returns (obj->vfunc[5]() < 5.0f), where obj = a2->+0x28.
bool CheckStoppedMovingFunctor::IsEndReached(Struct_1411cc9d0* owner /* src: GUESS (low) */) {
    SKD_FN(1411cc9d0);
    IMovementState* target = (IMovementState*)owner->unk28;  // src: GUESS (medium)
    float speed = target->DoGetMovementSpeed();  // src: GUESS (low)
    return !(speed >= 5.0f);
}

// sub_1411d2b50  name: CheckStoppedMovingFunctor::`scalar deleting destructor'  // src: FO4_PDB (CheckStoppedMovingFunctor::`scalar deleting destructor', vtable sim 0.71)
CheckStoppedMovingFunctor* CheckStoppedMovingFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d2b50);
    *((void**)this) = CheckStoppedMovingFunctor_vftable;
    ICheckEndReachedFunctor_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
