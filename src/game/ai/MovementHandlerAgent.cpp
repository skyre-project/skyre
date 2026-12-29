// MovementHandlerAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgent.h
#include "types/MovementAgent.h"
#include "types/MovementHandlerAgent.h"
#include "mem_tag_scope_field64.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141223f90_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141223f90_a {
    char* unk00;                        // 00
    unsigned char _pad_8[0x10];         // 08
};
}
extern "C" char vtbl_141ac6b70[];
extern "C" char vtbl_141ac6be0[];
extern "C" char DAT_141ac6b70[];
extern "C" char DAT_141ac6be0[];
extern "C" void IPipelineStageInterface_dtor(void** a);  // 141215fc0
extern "C" void MovementAgent_dtor_200c0(void** a);  // 1412200c0
extern "C" uint64_t DAT_143350fc0;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141223f10  name: MovementHandlerAgent::MovementHandlerAgent  // src: FO4_PDB (MovementHandlerAgent::MovementHandlerAgent, Diaphora partial match (Local affinity, ratio 0.752), agrees with candidate rank 1)
// sub_141223f10 -- MovementHandlerAgent ctor: base init, primary vtable and the secondary vtable at +0x18.
MovementHandlerAgent* MovementHandlerAgent::Construct() {
    SKD_FN(141223f10);
    ((MovementAgent*)this)->Construct();
    ((void**)this)[0] = vtbl_141ac6b70;
    this->__vftable_IMovementHandlerAgent_ = vtbl_141ac6be0;
    return this;
}

// sub_141223f50  name: MovementHandlerAgent::~MovementHandlerAgent  // src: FO4_PDB (MovementHandlerAgent::~MovementHandlerAgent, Diaphora partial match (Local affinity, ratio 0.725), agrees with candidate rank 1)
void MovementHandlerAgent::Destruct() {
    SKD_FN(141223f50);
    (*(void**)this) = MovementHandlerAgent_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgent_vftable_IMovementHandlerAgent;
    IPipelineStageInterface_dtor(&this->__vftable_IMovementHandlerAgent_);
    MovementAgent_dtor_200c0((void**)this);
}

// sub_141223fb0  name: MovementHandlerAgent::GetPipelineStageInterface  // src: LE_MAP (?GetPipelineStageInterface@MovementHandlerAgent@@UAEPAUIPipelineStageInterface@@ABVBSFixedString@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_141223fb0: interface query / base adjustment by +0x18 when type tag matches DAT_143350fc0
void* MovementHandlerAgent::GetPipelineStageInterface(const uint64_t* typeTag /* src: GUESS (medium) */) {
    SKD_FN(141223fb0);
    // Only hand back the +0x18 sub-object when the caller's type tag matches.
    return (*typeTag == IMovementHandlerAgent_StageString) ? (this ? (void*)&this->__vftable_IMovementHandlerAgent_ : nullptr) : nullptr;
}

// sub_141224140  name: MovementHandlerAgent::~MovementHandlerAgent  // src: GUESS (confidence: high) (resets vptrs, calls base dtors, conditionally frees 0x20-byte object, scalar deleting pattern)
// MovementHandlerAgent dtor (scalar deleting variant): reset vptrs, base dtors, optional free(0x20).
MovementHandlerAgent* MovementHandlerAgent::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(141224140);
    (*(void**)this) = MovementHandlerAgent_vftable;
    void** ifaceVptr = &this->__vftable_IMovementHandlerAgent_;  // src: GUESS (low) secondary vptr at +0x18
    *ifaceVptr = MovementHandlerAgent_vftable_IMovementHandlerAgent;
    ((void (*)(void** ifaceVptr /* src: GUESS (low) */))IPipelineStageInterface_dtor)(ifaceVptr);
    ((void (*)(void** baseSlot /* src: GUESS (low) */))MovementAgent_dtor_200c0)((void**)this);
    // delete flag: free the 0x20-byte object only for the scalar deleting variant
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;
}

// sub_141223f90  name: MovementHandlerAgent::GetHandlerAgentType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IMovementHandlerAgent; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: low) (named from their use)
void MovementHandlerAgent::GetHandlerAgentType() {
    SKD_FN(141223f90);
    char* a = (char*)this;
    char* owner = ((Struct_141223f90_a*)a)[-1].unk00;
    ((void (*)(char*))((const MovementAgent_vtbl*)owner)->GetAgentType)((a - 0x18));  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}
