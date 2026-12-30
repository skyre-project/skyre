// CheckParameterReachedFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CheckParameterReachedFunctor.h
#include "types/Struct_1411cc740.h"
#include "types/IMovementState.h"
#include "types/CheckParameterReachedFunctor.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include "types/PathingStreamLoadGame.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct ICheckEndReachedFunctor;

namespace {
// Struct_1411cc740_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cc740_unk38 {
    unsigned char _pad_0[0x4];
    float y;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cc740_unk38) == 0x8, "Struct_1411cc740_unk38 layout");
}

namespace {
// Struct_1411cc740_center: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411cc740_center {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    int z;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411cc740_center) == 0x10, "Struct_1411cc740_center layout");
}
extern "C" char DAT_141abe1f8[];
extern "C" ICheckEndReachedFunctor* ICheckEndReachedFunctor_ctor(ICheckEndReachedFunctor* a);  // 141245660
extern "C" bool BSPathingSolution_ComputeLocationFromParameter(void* rcx, float rdx, void* r8);  // 1411d8b00
extern "C" void ICheckEndReachedFunctor_dtor(ICheckEndReachedFunctor* a);  // 141245680
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411cc6e0  name: CheckParameterReachedFunctor::CheckParameterReachedFunctor  // src: FO4_PDB (CheckParameterReachedFunctor::CheckParameterReachedFunctor, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.911), agrees with candidate rank 1)
CheckParameterReachedFunctor* CheckParameterReachedFunctor::Construct() {
    SKD_FN(1411cc6e0);
    ICheckEndReachedFunctor_ctor(this);  // src: GUESS (low)
    *(unsigned int*)&this->parameter = 0;  // +8 is unk08; kept as unsigned store to match the emitted code
    *(void**)this = CheckParameterReachedFunctor_vftable;
    return this;  // src: GUESS (low)
}

// sub_1411cc740  name: CheckParameterReachedFunctor::IsEndReached  // src: FO4_PDB (CheckParameterReachedFunctor::IsEndReached, vtable sim 0.69)
// sub_1411cc740: float-threshold predicate on a1+8 vs a2 (+0x40 limit, +0x28 probe >= 5.0, circle test at +0x38)
bool CheckParameterReachedFunctor::IsEndReached(Struct_1411cc740* ctx /* src: GUESS (low) */) {
    SKD_FN(1411cc740);
    float value = this->parameter;  // src: GUESS (medium)
    bool reached = !(value > ctx->currentParameter);  // src: GUESS (medium)
    if (reached || ((IMovementState*)(ctx->unk28))->DoGetMovementSpeed() >= 5.0f) {
        return reached;  // src: GUESS (low)
    }
    float lowered = this->parameter - 0.1f;  // src: GUESS (medium)
    bool inside = !(lowered > ctx->currentParameter);  // src: GUESS (medium)
    if (lowered > ctx->currentParameter) {
        Struct_1411cc740_center* center = (Struct_1411cc740_center*)ctx->unk38;  // src: GUESS (low)
        MovementAgentPathFollowerStandard* handle = (MovementAgentPathFollowerStandard*)ctx->path;  // src: GUESS (low)
        float probe[3];  // src: GUESS (medium)
        probe[0] = center->x;
        probe[1] = center->y;
        *(int*)&probe[2] = center->z;
        // SampleAtParam (MovementAgentPathFollowerStandard): samples the probe at the current parameter
        BSPathingSolution_ComputeLocationFromParameter(handle, this->parameter, probe);  // retail: movss xmm1,[rsi+8] (rsi = (char*)this)
        float dy = probe[1] - ((Struct_1411cc740_unk38*)ctx->unk38)->y;  // src: GUESS (medium)
        float dx = probe[0] - *(float*)ctx->unk38;  // src: GUESS (medium)
        return !((dy * dy + dx * dx) >= 1.0f);
    }
    return inside;  // src: GUESS (low)
}

// sub_1411d2b10  name: CheckParameterReachedFunctor::`scalar deleting destructor'  // src: FO4_PDB (CheckParameterReachedFunctor::`scalar deleting destructor', vtable sim 0.71)
// sub_1411d2b10: CheckParameterReachedFunctor ctor/scalar-deleting dtor (vtable store, base dtor, optional free(this,0x10))
CheckParameterReachedFunctor* CheckParameterReachedFunctor::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1411d2b10);
    *(char**)this = CheckParameterReachedFunctor_vftable;
    ICheckEndReachedFunctor_dtor(this);  // src: GUESS (low)
    // bit 0 requests freeing the object after the base dtor runs
    if (((unsigned char)deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1411cc850  name: CheckParameterReachedFunctor::LoadGame  // src: FO4_PDB (CheckParameterReachedFunctor::LoadGame, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1411cc850: forwards (char*)a1 + 8 to virtual slot +0x8 on stream
uint64_t CheckParameterReachedFunctor::LoadGame_1411cc850(PathingStreamLoadGame* stream /* src: GUESS (high) */) {
    SKD_FN(1411cc850);
    return ((uint64_t (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, &this->parameter);
}
