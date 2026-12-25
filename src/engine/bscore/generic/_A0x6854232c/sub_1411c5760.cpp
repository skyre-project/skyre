// name: `anonymous namespace'::PathSmootherRayCastBuildNodesForLargeZDelta::CheckSegmentAgainstNavMesh  // src: FO4_PDB (order: between 1411c52e0 and 1411c9520; same size, bytes alike, no other candidate close; FO4 size 104, here 104)
// sub_1411c5760: zero *a5, call sub_1411c2fa0 on local pointer tables, conditionally call sub_141241670(a1+0x10), return result.
#include "types/_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta.h"

namespace {
// Struct_1411c5760_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c5760_self {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411c5760_self) == 0x60, "Struct_1411c5760_self layout");
}

// Opaque_1411c5760_inputA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411c5760_inputA;

// Opaque_1411c5760_inputB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411c5760_inputB;

namespace {
// Struct_1411c5760_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c5760_ctx {
    long long unk00;                    // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1411c5760_ctx) == 0x28, "Struct_1411c5760_ctx layout");
}
extern "C" unsigned char CombatNavmeshSearch_WalkStraightWithFilter(void* tableA /* src: GUESS (low) */, void* ptrIn /* src: GUESS (low) */, void* tableB /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */);  // 1411c2fa0
extern "C" bool PathSmootherAddNodeForLargeZDeltaFunctor_GenerateLocationsAndTangents(void* p /* src: GUESS (low) */);  // 141241670

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1411c5760(_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta* self /* src: GUESS (medium) */, Opaque_1411c5760_inputA* inputA /* src: GUESS (low) */, Opaque_1411c5760_inputB* inputB /* src: GUESS (low) */, Struct_1411c5760_ctx* ctx /* src: GUESS (low) */, int* outFlag /* src: GUESS (low) */) {
    void* ptrTableA[2];  // src: GUESS (medium) holds inputA/inputB for the callee
    void* ptrTableB[3];  // src: GUESS (medium) holds offsets into self
    ptrTableA[0] = inputA;
    ptrTableA[1] = inputB;
    ptrTableB[1] = &self->unk10;
    *outFlag = 0;
    ptrTableB[0] = &self->unk08[1];
    ptrTableB[2] = ((Struct_1411c5760_self*)self)->unk58;
    bool hasResult = CombatNavmeshSearch_WalkStraightWithFilter(ptrTableA, &self->unk08[0], ptrTableB, ctx) != 0;  // src: GUESS (medium)
    if (hasResult)
        PathSmootherAddNodeForLargeZDeltaFunctor_GenerateLocationsAndTangents(&self->unk10);
    return (unsigned int)(bool)(hasResult);
}
