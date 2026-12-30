// MovementPlannerAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerAgent.h
#include "types/MovementAgent.h"
#include "types/MovementPlannerAgent.h"
#include <stdint.h>
#include "types/MovementAgentActorState.h"
#include <windows.h>
#include "global_names.h"  // global names
struct MovementAgent;

namespace {
// Struct_1412266a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412266a0_self {
    unsigned char _pad_0[0x18];
    unsigned char plannerAgent[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412266a0_self) == 0x20, "Struct_1412266a0_self layout");
}
extern "C" char DAT_141ac72d0[];
extern "C" char DAT_141ac7340[];
extern "C" void IPipelineStageInterface_dtor(void* a);  // 141215fc0
extern "C" void MovementAgent_dtor_200c0(MovementAgent* a);  // 1412200c0
extern "C" void* DAT_143351008;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141226620  name: MovementPlannerAgent::MovementPlannerAgent  // src: FO4_PDB (MovementPlannerAgent::MovementPlannerAgent, name bridge: our GUESS name, sim 1.00, call graph consistent)
// sub_141226620: MovementPlannerAgent ctor (base init, two vptr stores, returns this)
MovementPlannerAgent* MovementPlannerAgent::Construct() {
    SKD_FN(141226620);
    ((MovementAgent*)this)->Construct();
    (*(void**)this) = MovementPlannerAgent_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementPlannerAgent_vftable_IMovementPlannerAgent;  // second vtable pointer at offset 0x18
    return this;
}

// sub_141226660  name: MovementPlannerAgent::~MovementPlannerAgent  // src: FO4_PDB (MovementPlannerAgent::~MovementPlannerAgent, Diaphora partial match (Local affinity, ratio 0.725), agrees with candidate rank 1)
void MovementPlannerAgent::Destruct() {
    SKD_FN(141226660);
    ((void**)this)[0] = MovementPlannerAgent_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementPlannerAgent_vftable_IMovementPlannerAgent;
    IPipelineStageInterface_dtor((void**)this + 3);
    MovementAgent_dtor_200c0((MovementAgent*)this);
}

// sub_1412266a0  name: MovementPlannerAgent::GetPipelineStageInterface  // src: LE_MAP (?GetPipelineStageInterface@MovementPlannerAgent@@UAEPAUIPipelineStageInterface@@ABVBSFixedString@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1412266a0: interface cast / base adjustment (+0x18) when *a2 matches DAT_143351008
void* MovementPlannerAgent::GetPipelineStageInterface(void** iface /* src: GUESS (medium) */) {
    SKD_FN(1412266a0);
    MovementAgentActorState* self /* src: GUESS (medium) */ = (MovementAgentActorState*)this;
    return (*iface == IMovementPlannerAgent_StageString) ? (self ? ((char*)((Struct_1412266a0_self*)self)->plannerAgent) : nullptr) : nullptr;
}

// sub_141226cb0  name: MovementPlannerAgent::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of MovementPlannerAgent; destroys the object and frees it when bit 0 of the flags is set)
// MovementPlannerAgent: set vptrs, run base dtors, optional sized delete (flags&1), return this.
MovementPlannerAgent* MovementPlannerAgent::DeletingDtor(int flags /* src: GUESS (medium) */) {
    SKD_FN(141226cb0);
    (*(void**)this) = MovementPlannerAgent_vftable;
    void** sec = &this->__vftable_IMovementPlannerAgent_;  // secondary vptr slot at +0x18  // src: GUESS (medium)
    *sec = MovementPlannerAgent_vftable_IMovementPlannerAgent;
    IPipelineStageInterface_dtor(sec);
    MovementAgent_dtor_200c0((MovementAgent*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}
