// MovementTweenerAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementTweenerAgent.h
#include "types/MovementAgent.h"
#include "types/MovementTweenerAgent.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MovementAgent;
extern "C" char DAT_141ac9900[];
extern "C" char DAT_141ac9970[];
extern "C" void IPipelineStageInterface_dtor(void* a);  // 141215fc0
extern "C" void MovementAgent_dtor_200c0(MovementAgent* a);  // 1412200c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_141232990_self: the part of an object this function uses; src: SHAPE (a view, used as MovementTweenerAgent by the code it comes from or goes to, field names from there)
struct Struct_141232990_self {
    unsigned char _pad_0[0x18];
    unsigned char __vftable_IMovementTweenerAgent_[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141232990_self) == 0x20, "Struct_141232990_self layout");
}
extern "C" uint64_t DAT_143351168;

// sub_141232910  name: MovementTweenerAgent::MovementTweenerAgent  // src: FO4_PDB (MovementTweenerAgent::MovementTweenerAgent, Diaphora partial match (Local affinity, ratio 0.752), agrees with candidate rank 1)
// sub_141232910: MovementTweenerAgent ctor (base ctor, then primary and secondary vptrs at +0 and +0x18).
MovementTweenerAgent* MovementTweenerAgent::Construct() {
    SKD_FN(141232910);
    ((MovementAgent*)this)->Construct();
    ((void**)this)[0] = MovementTweenerAgent_vftable;
    this->__vftable_IMovementTweenerAgent_ = MovementTweenerAgent_vftable_IMovementTweenerAgent;
    return this;
}

// sub_141232950  name: MovementTweenerAgent::~MovementTweenerAgent  // src: FO4_PDB (MovementTweenerAgent::~MovementTweenerAgent, Diaphora partial match (Local affinity, ratio 0.725), agrees with candidate rank 1)
// sub_141232950: MovementTweenerAgent dtor thunk (reset vptrs, member dtor at +0x18, tail-call base dtor)
void MovementTweenerAgent::Destruct() {
    SKD_FN(141232950);
    (*(void**)this) = MovementTweenerAgent_vftable;
    void** member = &this->__vftable_IMovementTweenerAgent_;  // src: GUESS (medium) sub-object at +0x18, its vptr is reset next
    *member = MovementTweenerAgent_vftable_IMovementTweenerAgent;
    IPipelineStageInterface_dtor(member);
    MovementAgent_dtor_200c0((MovementAgent*)this);
}

// sub_141232e30  name: MovementTweenerAgent::~MovementTweenerAgent  // src: GUESS (confidence: high) (resets vtables, tears down subobject, conditionally frees 0x20-byte block via bit 0)
// MovementTweenerAgent scalar deleting dtor (sub_141232e30)
MovementTweenerAgent* MovementTweenerAgent::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141232e30);
    (*(void**)this) = MovementTweenerAgent_vftable;
    void** subobject = &this->__vftable_IMovementTweenerAgent_;  // src: GUESS (low) member block at offset 0x18
    *subobject = MovementTweenerAgent_vftable_IMovementTweenerAgent;
    IPipelineStageInterface_dtor(subobject);
    MovementAgent_dtor_200c0((MovementAgent*)this);  // src: GUESS (low)
    // bit 0 set: scalar delete, freeing the 0x20-byte block
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_141232990  name: MovementTweenerAgent::GetPipelineStageInterface  // src: LE_MAP (?GetPipelineStageInterface@MovementTweenerAgent@@UAEPAUIPipelineStageInterface@@ABVBSFixedString@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_141232990: query interface / subobject at +0x18 if *a2 matches DAT_143351168
void* MovementTweenerAgent::GetPipelineStageInterface_141232990(const u64* id) {
    SKD_FN(141232990);
    return ((const uint64_t)(*id) == IMovementTweenerAgent_StageString) ? (this ? ((char*)((Struct_141232990_self*)this)->__vftable_IMovementTweenerAgent_) : nullptr) : nullptr;
}
