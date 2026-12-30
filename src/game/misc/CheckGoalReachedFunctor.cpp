// CheckGoalReachedFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CheckGoalReachedFunctor.h
#include "types/IMovementState.h"
#include "types/CheckGoalReachedFunctor.h"
#include <windows.h>
#include "types/PathingStreamLoadGame.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct ICheckEndReachedFunctor;

namespace {
// Struct_1411cc8d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cc8d0_owner {
    unsigned char _pad_0[0x83];
    unsigned char stateFlags;  // 83  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1411cc8d0_owner) == 0x88, "Struct_1411cc8d0_owner layout");
}

namespace {
// Struct_1411cc8d0_info_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411cc8d0_info::unk20; class not known)
struct Struct_1411cc8d0_info_unk20 {
    unsigned char _pad_0[0xA0];
    int unkA0;  // A0
};
static_assert(sizeof(Struct_1411cc8d0_info_unk20) == 0xA4, "Struct_1411cc8d0_info_unk20 layout");
}

namespace {
// Struct_1411cc8d0_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411cc8d0_info {
    unsigned char _pad_0[0x18];
    void* request;                         // 18  src: GUESS (low)
    Struct_1411cc8d0_info_unk20* solution;  // 20  src: GUESS (low)
    void* movementState;                         // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    float dist;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1411cc8d0_info) == 0x48, "Struct_1411cc8d0_info layout");
}
extern "C" ICheckEndReachedFunctor* ICheckEndReachedFunctor_ctor(ICheckEndReachedFunctor* a);  // 141245660
extern "C" char DAT_141abe220[];
extern "C" float DAT_141b5be6c;
extern "C" void ICheckEndReachedFunctor_dtor(ICheckEndReachedFunctor* a);  // 141245680
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411cc870  name: CheckGoalReachedFunctor::CheckGoalReachedFunctor  // src: FO4_PDB (CheckGoalReachedFunctor::CheckGoalReachedFunctor, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.911), agrees with candidate rank 1)
// sub_1411cc870: CheckGoalReachedFunctor ctor (base ctor, zero +8, set vptr, return this)
CheckGoalReachedFunctor* CheckGoalReachedFunctor::Construct() {
    SKD_FN(1411cc870);
    ICheckEndReachedFunctor_ctor(this);  // src: GUESS (low)
    *(unsigned int*)&this->pointOnRadiusParameter = 0;
    *(void**)this = CheckGoalReachedFunctor_vftable;
    return this;  // src: GUESS (low)
}

// sub_1411cc8d0  name: CheckGoalReachedFunctor::IsEndReached  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of ICheckEndReachedFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1411cc8d0: float-threshold / flag-gated range check on a2 (returns bool)
bool CheckGoalReachedFunctor::IsEndReached(void* probe /* src: GUESS (low) */) {
    SKD_FN(1411cc8d0);
    Struct_1411cc8d0_info* info = (Struct_1411cc8d0_info*)probe;  // src: GUESS (low)
    float dist = info->dist;  // src: GUESS (low)
    if (dist < this->pointOnRadiusParameter)
        return false;
    Struct_1411cc8d0_owner* owner = (Struct_1411cc8d0_owner*)info->request;  // src: GUESS (low)
    if ((owner->stateFlags & 3) != 1)
        return true;
    int count = info->solution->unkA0 - 1;  // src: GUESS (low)
    if (dist >= (float)(unsigned int)count)
        return true;
    IMovementState* target = (IMovementState*)info->movementState;  // src: GUESS (low)
    float value = target->DoGetMovementSpeed();  // src: GUESS (low)
    return value < kFloat_5_copy2;
}

// sub_1411d2ad0  name: CheckGoalReachedFunctor::`scalar deleting destructor'  // src: FO4_PDB (CheckGoalReachedFunctor::`scalar deleting destructor', vtable sim 0.71)
CheckGoalReachedFunctor* CheckGoalReachedFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d2ad0);
    *((void**)this) = CheckGoalReachedFunctor_vftable;
    ICheckEndReachedFunctor_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1411cc960  name: CheckGoalReachedFunctor::LoadGame  // src: FO4_PDB (CheckGoalReachedFunctor::LoadGame, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1411cc960: tail-calls virtual slot +0x8 on stream with (a1 + 8) as the second argument.
int64_t CheckGoalReachedFunctor::LoadGame_1411cc960(PathingStreamLoadGame* stream /* src: GUESS (high) */) {
    SKD_FN(1411cc960);
    return ((int64_t (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, (char*)&this->pointOnRadiusParameter);
}
