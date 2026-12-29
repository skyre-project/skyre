// BGSProcedureActivateExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureActivateExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureActivateExecState.cpp.
#include "types/Struct_14045c070.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/BGSProcedureActivateExecState.h"
#include "global_names.h"  // global names
struct Actor;
struct BGSProcedureActivateExecState;
extern "C" void BGSProcessContext_SetNodeFailed(void* a);  // 140496600
extern "C" long long Actor_GetProcessLevel_af250(Actor* a);  // 1406af250
extern "C" void BGSProcedureActivateExecState_ProcessLow(BGSProcedureActivateExecState* a, void* b);  // 140460f40
extern "C" void BGSProcedureActivateExecState_ProcessHigh(BGSProcedureActivateExecState* a, void* b);  // 14045f920
namespace {
// Struct_14045f240_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14045f240_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // +08
    void* unk10;  // +10
    void* unk18;  // +18
    void* unk20;  // +20
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned short unk30;  // 30
    unsigned char _pad_32[0x2];
};
static_assert(sizeof(Struct_14045f240_self) == 0x38, "Struct_14045f240_self layout");
}
extern "C" char DAT_1418c9918[];

// sub_14045f430  name: BGSProcedureActivateExecState::Process  // src: FO4_PDB (BGSProcedureActivateExecState::Process, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_14045f430: dispatch on a1 state and sub_1406af250 result (tail-call shaped)
void BGSProcedureActivateExecState::Process(Struct_14045c070* arContext /* name src: FO4_PDB */) {
    SKD_FN(14045f430);
    // Bail out to the fallback handler if either package or furniture slot is empty.
    if (!this->activateItem) {
        BGSProcessContext_SetNodeFailed(arContext);
        return;
    }
    if (!this->activateObject) {
        BGSProcessContext_SetNodeFailed(arContext);
        return;
    }
    BGSAIWorldLocationRefRadius* radiusRef = this->location;  // src: GUESS (medium)
    if (!radiusRef || !((unsigned char (*)(void*))(*(BGSAIWorldLocationRefRadius_vtbl**)(radiusRef))->IsValid)(radiusRef)) {
        BGSProcessContext_SetNodeFailed(arContext);
        return;
    }
    int procResult = Actor_GetProcessLevel_af250((Actor*)*(void**)arContext->params);  // src: GUESS (medium)
    if (procResult >= 0) {
        if (procResult <= 1) {
            ::BGSProcedureActivateExecState_ProcessHigh(this, arContext);
            return;
        }
        if (procResult <= 3) {
            BGSProcedureActivateExecState_ProcessLow(this, arContext);
            return;
        }
    }
}

// sub_14045f240  name: BGSProcedureActivateExecState::BGSProcedureActivateExecState  // src: FO4_PDB (BGSProcedureActivateExecState::BGSProcedureActivateExecState, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.57; callees same 0, other 0)
// sub_14045f240: ctor for the BGSProcedureActivateExecState-family object (vtable 0x1418c9918).
BGSProcedureActivateExecState* BGSProcedureActivateExecState::Construct_14045f240() {
    SKD_FN(14045f240);
    Struct_14045f240_self* self /* src: GUESS (high) */ = (Struct_14045f240_self*)this;
    ((void**)self)[0] = BGSProcedureActivateExecState_vftable;  // vtable pointer
    self->unk08 = nullptr;
    self->unk10 = nullptr;
    self->unk18 = nullptr;
    self->unk20 = nullptr;
    *(unsigned*)&((BGSProcedureActivateExecState*)self)->activateAnimTimer = 0;  // src: GUESS (confidence: medium) (read off the code: member BGSProcedureActivateExecState)
    self->unk30 = 0;
    self->unk28 = 0xffffffffu;  // -1 as "unset" sentinel
    return (BGSProcedureActivateExecState*)self;  // src: GUESS (low)
}
