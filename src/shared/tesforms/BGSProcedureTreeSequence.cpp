// BGSProcedureTreeSequence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeSequence.h
#include "types/BGSProcedureTreeOneChildExecState.h"
#include "types/IProcedureTreeItem.h"
#include "types/BGSProcedureTreeProcedure.h"
#include "types/PackageProcedureNodeState.h"
#include "types/BGSProcedureTreeSequence.h"
#include <stdint.h>
namespace {
// Struct_BGSProcedureTreeSequence_context: the fields this code uses; src: SHAPE (class not known)
struct Struct_BGSProcedureTreeSequence_context {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
}
namespace {
// Struct_BGSProcedureTreeSequence_quest: the fields this code uses; src: SHAPE (class not known)
struct Struct_BGSProcedureTreeSequence_quest {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_14048b360_arContext: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14048b360_arContext {
    unsigned char _pad_0[0x21];
    signed char isReevaluating;  // 21  src: GUESS (low)
};
}

namespace {
// Struct_14048b360_p1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14048b360_p1 {
    unsigned char _pad_0[0x10];
    unsigned long long package;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14048b360_arContext_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14048b360_arContext_b {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
}

namespace {
// Struct_14048b360_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048b360_actor {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14048b360_actor) == 0x100, "Struct_14048b360_actor layout");
}

namespace {
// Struct_14048b360_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14048b360_state {
    unsigned long long params;          // 00  // src: FO4_PDB (confidence: medium) (BGSProcessContext::rParams)
    unsigned long long execState;       // 08  // src: FO4_PDB (confidence: medium) (BGSProcessContext::rExecState)
    unsigned int childIndex;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14048b360_state) == 0x18, "Struct_14048b360_state layout");
}
extern "C" void BGSProcedureTreeBranch_dtor(void*);  // 14048a880
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
typedef uint64_t u64;
extern "C" void BGSProcedureTreeOneChildExecState_SetChildState(char* self, u64 apChildState, u64** arContext);  // 14048b140
extern "C" long long ApplyFlagOverrides(long long** a1, char* treeProc);  // 14048cfd0
extern "C" void BGSProcessContext_SetNodeSucceeded(void* a);  // 1404965e0
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" char* ConditionCheckParams_ctor(char* a);  // 1404a6630
extern "C" void ConditionCheckParams_InitFromForm(char* self, char* form);  // 1404a6710
extern "C" bool TESCondition_IsTrue_a6e70(void* self, void* context);  // 1404a6e70
extern "C" void AIProcess_SetSandboxLocation(char* a, char* b);  // 1406f2230
extern "C" char* AIProcess_GetActorPackage(void* a);  // 1407220d0
namespace {
struct StepArgs {
    void* unk00;
    u64 unk08;
    uint16_t unk10;
    uint8_t unk12;
};

struct CondEvalParams {
    u64 f[7];
};
}

// sub_140459080  name: BGSProcedureTreeSequence::~BGSProcedureTreeSequence  // src: COMMONLIB (vtable slot 0x0: ~BGSProcedureTreeSequence() override)
// sub_140459080: calls sub_14048a880; if (deleteFlags & 1) calls sub_1415a743c(this, 0x30); returns this.
BGSProcedureTreeSequence* BGSProcedureTreeSequence::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140459080);
    BGSProcedureTreeBranch_dtor(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_14048b360  name: BGSProcedureTreeSequence::Process  // src: LE_MAP (?Process@BGSProcedureTreeSequence@@EBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x4 of BGSProcedureTreeSequence)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14048b360: evaluates and advances package/procedure tree child node state
void BGSProcedureTreeSequence::Process(uint64_t** arContext /* name src: FO4_PDB */) {
    SKD_FN(14048b360);
    uint32_t count = this->children.size;  // src: GUESS (medium)
    Struct_14048b360_state* state = (Struct_14048b360_state*)arContext[1];  // src: GUESS (medium)
    BGSProcedureTreeProcedure* node = nullptr;  // src: GUESS (medium)
    u64 actor = **arContext;  // src: GUESS (medium)
    PackageProcedureNodeState* pkgInfo = (PackageProcedureNodeState*)AIProcess_GetActorPackage(((Struct_14048b360_actor*)actor)->currentProcess);  // src: GUESS (low)
    u64 pkgSub = pkgInfo ? (u64)pkgInfo->package : 0;  // src: GUESS (low)

    if ((u64)state->execState != 0 && ((Struct_14048b360_arContext*)(*arContext))->isReevaluating == 0) {
        uint32_t idx = ((unsigned int (*)(char*))(*(const BGSProcedureTreeOneChildExecState_vtbl**)state)->QNodeIndex)((char*)state);  // src: GUESS (low)
        node = (BGSProcedureTreeProcedure*)((char**)this->children.data)[idx];
    } else {
        CondEvalParams params;  // src: GUESS (medium)
        ConditionCheckParams_ctor((char*)&params);
        u64* rootContext = *arContext;  // src: GUESS (low)
        params.f[0] = actor;
        ConditionCheckParams_InitFromForm((char*)&params, ((Struct_BGSProcedureTreeSequence_quest*)((Struct_BGSProcedureTreeSequence_context*)rootContext)->unk18)->unk08);
        u64* subjectContext = *arContext;  // src: GUESS (low)
        uint32_t rem = count;  // src: GUESS (low)
        params.f[6] = ((Struct_14048b360_p1*)subjectContext)->package;
        params.f[4] = subjectContext[0];
        uint32_t idx = ((unsigned int (*)(char*))(*(const BGSProcedureTreeOneChildExecState_vtbl**)state)->QNodeIndex)((char*)state);  // src: GUESS (low)
        if (count != 0) {
            while (true) {
                BGSProcedureTreeProcedure* cur = (BGSProcedureTreeProcedure*)((char**)this->children.data)[idx];  // src: GUESS (low)
                if (cur->Validate(arContext)) {
                    if (TESCondition_IsTrue_a6e70(&cur->conditions[0], &params)) {
                        node = cur;
                        state->childIndex = idx;
                        break;
                    }
                }
                BGSProcedureTreeOneChildExecState_SetChildState((char*)state, 0, arContext);
                ++idx;
                --rem;
                if (idx >= count) {
                    if ((this->isRepeating & 1) == 0)
                        break;
                    idx = 0;
                }
                if (rem == 0)
                    break;
            }
        }
    }

    bool resetIdx = false;  // src: GUESS (medium)
    if (!node) {
        BGSProcedureTreeOneChildExecState_SetChildState((char*)state, 0, arContext);
        if ((this->isRepeating & 1) == 0)
            BGSProcessContext_SetNodeFailed((char*)arContext);
        state->childIndex = 0;
        return;
    }

    u64 subState = state->execState;  // src: GUESS (low)
    uint8_t flag21 = ((Struct_14048b360_arContext*)(*arContext))->isReevaluating;  // src: GUESS (low)
    if (subState == 0) {
        u64 res = ((u64(*)(char*))(*(const IProcedureTreeItem_vtbl**)node)->CreateExecState)((char*)node);  // src: GUESS (low)
        BGSProcedureTreeOneChildExecState_SetChildState((char*)state, res, arContext);
        ApplyFlagOverrides((long long**)arContext, (char*)node);
    } else if (flag21 != 0) {
        ApplyFlagOverrides((long long**)arContext, (char*)node);
    }

    u64 curSubState = state->execState;  // src: GUESS (low)
    uint8_t successCompletes = ((uint8_t (*)(char*))(*(const IProcedureTreeItem_vtbl**)node)->GetSuccessCompletesPackage)((char*)node);  // src: GUESS (low)
    StepArgs stepArgs;  // src: GUESS (medium)
    stepArgs.unk00 = *arContext;
    stepArgs.unk08 = curSubState;
    stepArgs.unk10 = 0;
    stepArgs.unk12 = successCompletes;
    ((void (*)(char*, StepArgs*))(*(const IProcedureTreeItem_vtbl**)node)->Process)((char*)node, &stepArgs);

    PackageProcedureNodeState* pkgInfoAfter = (PackageProcedureNodeState*)AIProcess_GetActorPackage(((Struct_14048b360_arContext_b*)(**arContext))->currentProcess);  // src: GUESS (low)
    u64 pkgSubAfter = pkgInfoAfter ? (u64)pkgInfoAfter->package : 0;  // src: GUESS (low)

    if (pkgInfoAfter == pkgInfo && pkgSubAfter == pkgSub && (uint8_t)stepArgs.unk10 != 0) {
        uint32_t nextIdx = ((unsigned int (*)(char*))(*(const BGSProcedureTreeOneChildExecState_vtbl**)state)->QNodeIndex)((char*)state) + 1;  // src: GUESS (low)
        bool cont = nextIdx < count;  // src: GUESS (low)
        if (nextIdx >= count) {
            resetIdx = (this->isRepeating & 1) != 0;
            cont = resetIdx;
            nextIdx = 0;
        }
        if (cont) {
            AIProcess_SetSandboxLocation(*(char**)&((Struct_14048b360_arContext_b*)(**arContext))->currentProcess, nullptr);
            BGSProcedureTreeOneChildExecState_SetChildState((char*)state, 0, arContext);
            state->childIndex = nextIdx;
        } else {
            BGSProcessContext_SetNodeSucceeded(arContext);
        }
        if (resetIdx) {
            state->childIndex = 0;
        }
    }
}
