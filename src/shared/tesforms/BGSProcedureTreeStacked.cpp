// BGSProcedureTreeStacked: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeStacked.h
#include "types/BGSProcedureTreeProcedure.h"
#include "types/IProcedureTreeItem.h"
#include "placeholder_slots.h"
#include "types/PackageProcedureNodeState.h"
#include "types/BGSProcedureTreeStacked.h"
#include <stdint.h>

namespace {
// Struct_14048b6a0_14048b6a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14048b6a0_14048b6a0 {
    unsigned char _pad_0[0x18];
    unsigned long long owningQuest;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_14048b6a0_arContext: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14048b6a0_arContext {
    unsigned char _pad_0[0xF8];
    unsigned long long currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
}

namespace {
// Struct_14048b6a0_arContext_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14048b6a0_arContext_b {
    unsigned char _pad_0[0x21];
    signed char isReevaluating;  // 21  src: GUESS (low)
};
}

namespace {
// Struct_14048b6a0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14048b6a0_p {
    unsigned char _pad_0[0x8];
    char* questForm;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_14048b6a0_p2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14048b6a0_p2 {
    unsigned char _pad_0[0x10];
    unsigned long long package;  // 10  src: GUESS (medium)
};
}
struct AIProcess;
struct ConditionEvalContext;
struct IProcedureTreeExecState;
struct PackageProcedureNodeState;
struct TESCondition;
struct TESForm;

namespace {
// Struct_14048b6a0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14048b6a0_state {
    unsigned long long unk00;           // 00
    unsigned long long subData;           // 08  src: GUESS (low)
    unsigned int childIndex;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14048b6a0_state) == 0x18, "Struct_14048b6a0_state layout");
}
extern "C" void* BGSProcedureTreeBranch_dtor(void*);  // 14048a880
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
typedef uint64_t u64;
extern "C" void BGSProcedureTreeOneChildExecState_SetChildState(void* self, IProcedureTreeExecState* apChildState, void* arContext);  // 14048b140
extern "C" long long ApplyFlagOverrides(void* a1, void* treeProc);  // 14048cfd0
extern "C" void BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
extern "C" void BGSProcessContext_SetNodeFailed(void* a);  // 140496600
extern "C" char* ConditionCheckParams_ctor(void* a);  // 1404a6630
extern "C" void ConditionCheckParams_InitFromForm(ConditionEvalContext* self, const TESForm* form);  // 1404a6710
extern "C" bool TESCondition_IsTrue_a6e70(TESCondition* self, ConditionEvalContext* context);  // 1404a6e70
extern "C" PackageProcedureNodeState* AIProcess_GetActorPackage(AIProcess* self);  // 1407220d0
namespace {
struct CondParam {
    u64 f0;
    u64 f8;
    u64 f10;
    u64 f18;
    u64 f20;
    u64 f28;
    u64 f30;
};

struct ActionParam {
    u64 f0;
    u64 f8;
    uint16_t f10;
    char f12;
};
}

// sub_1404592e0  name: BGSProcedureTreeStacked::`scalar deleting destructor'  // src: FO4_PDB (order: between 140459160 and 140459320; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 85, here 52)
// sub_1404592e0: calls sub_14048a880; if (a2 & 1) calls sub_1415a743c(a1, 0x30); returns a1.
BGSProcedureTreeStacked* BGSProcedureTreeStacked::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1404592e0);
    BGSProcedureTreeBranch_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_14048b6a0  name: BGSProcedureTreeStacked::Process  // src: LE_MAP (?Process@BGSProcedureTreeStacked@@EBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x4 of BGSProcedureTreeStacked)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14048b6a0: evaluates and dispatches a package/procedure item on its target state
void BGSProcedureTreeStacked::Process(uint64_t** arContext /* name src: FO4_PDB */) {
    SKD_FN(14048b6a0);
    uint32_t count = this->children.size;  // src: GUESS (medium)
    Struct_14048b6a0_state* state = (Struct_14048b6a0_state*)arContext[1];  // src: GUESS (low)
    BGSProcedureTreeProcedure* item = nullptr;  // src: GUESS (medium)

    PackageProcedureNodeState* targetObj = AIProcess_GetActorPackage((AIProcess*)((Struct_14048b6a0_arContext*)(**arContext))->currentProcess);  // src: GUESS (low)
    u64 targetVal = targetObj ? (u64)targetObj->package : 0;  // src: GUESS (low)

    if ((u64)state->subData != 0 && ((Struct_14048b6a0_arContext_b*)(*arContext))->isReevaluating == 0) {
        uint32_t idx = ((uint32_t(__fastcall*)(char*))((const StackedProcedureState_vtbl*)state->unk00)->GetRunningIndex)((char*)state);  // class: GUESS (confidence: low) (placeholder: class not known)
        item = (BGSProcedureTreeProcedure*)((char**)this->children.data)[idx];
    } else {
        CondParam condParam;  // src: GUESS (low)
        ConditionCheckParams_ctor(&condParam);
        u64* p = *arContext;
        condParam.f0 = *p;
        // SetPackageContextFromForm
        ConditionCheckParams_InitFromForm((ConditionEvalContext*)&condParam, (const TESForm*)((Struct_14048b6a0_p*)((Struct_14048b6a0_14048b6a0*)p)->owningQuest)->questForm);
        u64* targetContext = *arContext;
        condParam.f20 = *targetContext;
        condParam.f30 = ((Struct_14048b6a0_p2*)targetContext)->package;

        uint32_t oldIdx = ((uint32_t(__fastcall*)(char*))((const StackedProcedureState_vtbl*)state->unk00)->GetRunningIndex)((char*)state);  // src: GUESS (medium); class: GUESS (confidence: low) (placeholder: class not known)
        uint32_t i = 0;
        if (count != 0) {
            u64 offset = 0;
            do {
                if (item != nullptr)
                    break;
                BGSProcedureTreeProcedure* cand = (BGSProcedureTreeProcedure*)*(char**)(offset + (u64)this->children.data);  // src: GUESS (medium)
                if (((bool(__fastcall*)(char*, u64**))(*(const BGSProcedureTreeProcedure_vtbl**)cand)->Validate)((char*)cand, arContext) &&  // class: GUESS (confidence: medium) (read, not recorded)
                    TESCondition_IsTrue_a6e70((TESCondition*)&cand->conditions[0], (ConditionEvalContext*)&condParam)) {
                    item = cand;
                    state->childIndex = i;
                }
                ++i;
                offset += 8;
            } while (i < count);
        }

        if ((u64)state->subData != 0) {
            uint32_t newIdx = ((uint32_t(__fastcall*)(char*))((const StackedProcedureState_vtbl*)state->unk00)->GetRunningIndex)((char*)state);  // src: GUESS (medium); class: GUESS (confidence: low) (placeholder: class not known)
            if (oldIdx != newIdx || item == nullptr) {
                // TESForm::SetBoundObject
                BGSProcedureTreeOneChildExecState_SetChildState(state, 0, arContext);
            }
        }
    }

    if (item != nullptr) {
        bool hasSub = ((u64)state->subData != 0);
        char flag = ((Struct_14048b6a0_arContext_b*)(*arContext))->isReevaluating;  // src: GUESS (low)
        if (!hasSub) {
            u64 v = ((u64(__fastcall*)(char*))(*(const IProcedureTreeItem_vtbl**)item)->CreateExecState)((char*)item);  // class: GUESS (confidence: medium) (read, not recorded)
            BGSProcedureTreeOneChildExecState_SetChildState(state, (IProcedureTreeExecState*)v, arContext);
            goto call_cfd0;
        }
        if (flag != 0) {
        call_cfd0:
            // Actor::UpdateAIProcess
            ApplyFlagOverrides(arContext, item);
        }

        u64 subData = state->subData;  // src: GUESS (low)
        char successCompletes = ((char(__fastcall*)(char*))(*(const IProcedureTreeItem_vtbl**)item)->GetSuccessCompletesPackage)((char*)item);  // class: GUESS (confidence: medium) (read, not recorded)
        ActionParam actionParam;  // src: GUESS (low)
        actionParam.f12 = successCompletes;
        actionParam.f0 = (u64)*arContext;
        actionParam.f8 = subData;
        actionParam.f10 = 0;
        ((void(__fastcall*)(char*, ActionParam*))(*(const IProcedureTreeItem_vtbl**)item)->Process)((char*)item, &actionParam);  // class: GUESS (confidence: medium) (read, not recorded)

        PackageProcedureNodeState* obj2 = AIProcess_GetActorPackage((AIProcess*)((Struct_14048b6a0_arContext*)(**arContext))->currentProcess);  // src: GUESS (low)
        u64 val2 = obj2 ? (u64)obj2->package : 0;  // src: GUESS (low)

        if (obj2 == targetObj && val2 == targetVal && (char)actionParam.f10 != 0) {
            if ((this->isRepeating & 1) != 0) {
                BGSProcedureTreeOneChildExecState_SetChildState(state, 0, arContext);
                state->childIndex = 0;
            } else {
                BGSProcessContext_SetNodeSucceeded(arContext);
            }
        }
    } else {
        BGSProcedureTreeOneChildExecState_SetChildState(state, 0, arContext);
        if ((this->isRepeating & 1) == 0) {
            BGSProcessContext_SetNodeFailed(arContext);
        }
    }
}
