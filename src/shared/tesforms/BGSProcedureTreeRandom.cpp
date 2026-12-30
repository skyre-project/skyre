// BGSProcedureTreeRandom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeRandom.h
#include "types/IBSTCreator.h"
#include "types/IProcedureTreeItem.h"
#include "types/PackageProcedureNodeState.h"
#include "types/BGSProcedureTreeProcedure.h"
#include "types/BGSProcedureTreeRandomExecState.h"
#include "types/BGSProcedureTreeRandom.h"
#include <stdint.h>
namespace {
// Struct_BGSProcedureTreeRandom_context: the fields this code uses; src: SHAPE (class not known)
struct Struct_BGSProcedureTreeRandom_context {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
}
namespace {
// Struct_BGSProcedureTreeRandom_quest: the fields this code uses; src: SHAPE (class not known)
struct Struct_BGSProcedureTreeRandom_quest {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_14048c4d0_arContext: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14048c4d0_arContext {
    unsigned char _pad_0[0x21];
    signed char shouldReevaluate;  // 21  src: GUESS (low)
};
}

namespace {
// Struct_14048c4d0_ownerRef2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14048c4d0_ownerRef2 {
    unsigned char _pad_0[0x10];
    unsigned long long parameterContext;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_14048c4d0_arContext_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14048c4d0_arContext_b {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (medium)
};
}

namespace {
// Struct_14048c740_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048c740_entry {
    unsigned char _pad_0[0x18];
    unsigned char permutationA[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSProcedureTreeRandomExecState)
};
static_assert(sizeof(Struct_14048c740_entry) == 0x20, "Struct_14048c740_entry layout");
}

namespace {
// Struct_14048c4d0_ownerBits: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048c4d0_ownerBits {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048c4d0_ownerBits) == 0x100, "Struct_14048c4d0_ownerBits layout");
}

// Opaque_14048c740_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048c740_mgr;

extern "C" void BGSProcedureTreeBranch_dtor(void*);  // 14048a880
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
typedef uint64_t u64;
extern "C" void BGSProcedureTreeOneChildExecState_SetChildState(char* self, u64 apChildState, u64** arContext);  // 14048b140
extern "C" void BGSProcedureTreeRandomExecState_CreateNewPermutation(char* self);  // 14048c7b0
extern "C" long long ApplyFlagOverrides(long long** a1, char* treeProc);  // 14048cfd0
extern "C" void BGSProcessContext_SetNodeSucceeded(char* a);  // 1404965e0
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" char* ConditionCheckParams_ctor(char* a);  // 1404a6630
extern "C" void ConditionCheckParams_InitFromForm(char* self, char* form);  // 1404a6710
extern "C" bool TESCondition_IsTrue_a6e70(char* self, char* context);  // 1404a6e70
extern "C" void AIProcess_SetSandboxLocation(char* a, char* b);  // 1406f2230
extern "C" char* AIProcess_GetActorPackage(char* self);  // 1407220d0
namespace {
struct StepCallArg {
    void* unk00;
    u64 unk08;
    uint16_t unk10;
    uint8_t unk12;
};

struct ConditionEvalParams {
    u64 unk00;
    u64 unk08;
    u64 unk10;
    u64 unk18;
    u64 unk20;
    u64 unk28;
    u64 unk30;
};
}
typedef unsigned long long u64;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" void BSTArray_unsigned_int_BSTArrayHeapAllocator_SetSize(char* p, unsigned int v);  // 14048d360

// sub_140458fa0  name: BGSProcedureTreeRandom::`scalar deleting destructor'  // src: FO4_PDB (order: between 140458f40 and 140458fe0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 85, here 52)
// Scalar deleting destructor thunk: runs dtor body, then sized delete (0x38) if flag bit0 set; returns this.
BGSProcedureTreeRandom* BGSProcedureTreeRandom::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140458fa0);
    BGSProcedureTreeBranch_dtor(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_14048c4d0  name: BGSProcedureTreeRandom::Process  // src: LE_MAP (?Process@BGSProcedureTreeRandom@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x4 of BGSProcedureTreeRandom)
// sub_14048c4d0: evaluates and executes the current step in a sequence, advancing or completing the state.
void BGSProcedureTreeRandom::Process(uint64_t** arContext /* name src: FO4_PDB */) {
    SKD_FN(14048c4d0);
    BGSProcedureTreeRandomExecState* stepList = (BGSProcedureTreeRandomExecState*)arContext[1];  // src: GUESS (medium) sequence object, vtbl +0x48 selects the index
    bool advanced = false;  // src: GUESS (medium) set once the index has moved past a candidate
    u64 ownerBits = **arContext;  // src: GUESS (low)
    u64 stepKey = (u64)stepList->childState;  // src: GUESS (low) cached key from the sequence
    PackageProcedureNodeState* curNode = (PackageProcedureNodeState*)AIProcess_GetActorPackage(((Struct_14048c4d0_ownerBits*)ownerBits)->currentProcess);  // src: GUESS (medium) node for the owner
    u64 resNodeKey = 0;  // src: GUESS (medium) key of the node after execution
    PackageProcedureNodeState* startNode = curNode;  // src: GUESS (medium) node captured before execution
    PackageProcedureNodeState* prevNode = curNode;  // src: GUESS (medium) node to compare against after execution
    u64 startKey = curNode ? (u64)curNode->package : 0;  // src: GUESS (medium) key captured before execution

    BGSProcedureTreeProcedure* chosen;  // src: GUESS (medium) step selected for execution
    if (!stepKey || ((Struct_14048c4d0_arContext*)(*arContext))->shouldReevaluate != 0) {
        ConditionEvalParams evalParams;  // src: GUESS (low) condition evaluation block
        ConditionCheckParams_ctor((char*)&evalParams);
        u64* ownerRef = *arContext;  // src: GUESS (low)
        evalParams.unk00 = ownerBits;
        ConditionCheckParams_InitFromForm((char*)&evalParams, ((Struct_BGSProcedureTreeRandom_quest*)((Struct_BGSProcedureTreeRandom_context*)ownerRef)->unk18)->unk08);  // src: GUESS (low)
        u64* ownerRef2 = *arContext;  // src: GUESS (low)
        chosen = nullptr;
        evalParams.unk20 = *ownerRef2;
        evalParams.unk30 = ((Struct_14048c4d0_ownerRef2*)ownerRef2)->parameterContext;
        if (stepList->permutationArrayIndex < stepList->permutationA.size) {
            while (true) {
                uint32_t idx = ((unsigned int (*)(char*))(*(const BGSProcedureTreeRandomExecState_vtbl**)((char*)stepList))->vf9)((char*)stepList);
                BGSProcedureTreeProcedure* candidate = (BGSProcedureTreeProcedure*)((char**)this->children.data)[idx];  // src: GUESS (medium) candidate step
                if (candidate->Validate((void*)arContext)) {
                    if (TESCondition_IsTrue_a6e70((char*)&candidate->conditions[0], (char*)&evalParams)) {
                        chosen = candidate;
                        if (!advanced)
                            goto LABEL_14;
                        break;
                    }
                }
                ++stepList->permutationArrayIndex;
                advanced = true;
                if (stepList->permutationArrayIndex >= stepList->permutationA.size)
                    break;
            }
            BGSProcedureTreeOneChildExecState_SetChildState((char*)stepList, 0, arContext);
            stepKey = 0;
        LABEL_14:
            prevNode = startNode;
        }
    } else {
        uint32_t idx = ((unsigned int (*)(char*))(*(const BGSProcedureTreeRandomExecState_vtbl**)((char*)stepList))->vf9)((char*)stepList);
        chosen = (BGSProcedureTreeProcedure*)((char**)this->children.data)[idx];
    }

    bool needComplete = false;  // src: GUESS (medium) set when the step must be finished
    if (chosen) {
        uint8_t flag21 = ((Struct_14048c4d0_arContext*)(*arContext))->shouldReevaluate;
        if (!stepKey) {
            stepKey = ((unsigned long long (*)(char*))(*(const IProcedureTreeItem_vtbl**)((char*)chosen))->CreateExecState)((char*)chosen);
            BGSProcedureTreeOneChildExecState_SetChildState((char*)stepList, stepKey, arContext);
            ApplyFlagOverrides((long long**)arContext, (char*)chosen);
        } else if (flag21 != 0) {
            ApplyFlagOverrides((long long**)arContext, (char*)chosen);
        }

        uint8_t kind = ((unsigned char (*)(char*))(*(const IProcedureTreeItem_vtbl**)((char*)chosen))->GetSuccessCompletesPackage)((char*)chosen);  // src: GUESS (medium) step kind from vtbl +0x40
        StepCallArg callArg;  // src: GUESS (medium) argument block for the step's execute call
        callArg.unk12 = kind;
        callArg.unk00 = *arContext;
        callArg.unk08 = stepKey;
        callArg.unk10 = 0;
        ((void (*)(char*, StepCallArg*))(*(const IProcedureTreeItem_vtbl**)chosen)->Process)((char*)chosen, &callArg);

        PackageProcedureNodeState* resNode = (PackageProcedureNodeState*)AIProcess_GetActorPackage(((Struct_14048c4d0_arContext_b*)(**arContext))->currentProcess);  // src: GUESS (medium) node after execution
        if (resNode)
            resNodeKey = (u64)resNode->package;
        if (resNode != prevNode || resNodeKey != startKey)
            return;

        if ((uint8_t)callArg.unk10 != 0) {
            if ((this->isRepeating & 1) != 0) {
                AIProcess_SetSandboxLocation(((Struct_14048c4d0_arContext_b*)(**arContext))->currentProcess, nullptr);
                BGSProcedureTreeOneChildExecState_SetChildState((char*)stepList, 0, arContext);
                if (this->tryEachBeforeRepeating != 0)
                    ++stepList->permutationArrayIndex;
                else
                    BGSProcedureTreeRandomExecState_CreateNewPermutation((char*)stepList);
            } else {
                needComplete = true;
            }
        }
    }

    if (stepList->permutationArrayIndex >= stepList->permutationA.size || !chosen || needComplete) {
        if ((this->isRepeating & 1) != 0)
            BGSProcedureTreeRandomExecState_CreateNewPermutation((char*)stepList);
        if (chosen)
            BGSProcessContext_SetNodeSucceeded((char*)arContext);
        else
            BGSProcessContext_SetNodeFailed((char*)arContext);
    }
}

// sub_14048c740  name: BGSProcedureTreeRandom::CreateExecState  // src: LE_MAP (?CreateExecState@BGSProcedureTreeRandom@@UBEPAVIProcedureTreeExecState@@XZ, matched by vtable slot 0x7 of BGSProcedureTreeRandom)
// Resolves a keyed record from self via vfunc dispatch, initialises its +0x18 sub-object and returns it.
char* BGSProcedureTreeRandom::GetTreeEntry() {
    SKD_FN(14048c740);
    char* keyPtr = (char*)((u64(*)(char*))(*(const BGSProcedureTreeRandom_vtbl**)(this))->vf6)((char*)this);  // src: GUESS (medium) key from vf6 result
    Struct_14048c740_entry* entry = 0;  // src: GUESS (medium) returned sub-object
    Opaque_14048c740_mgr* mgr = (Opaque_14048c740_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low) global manager handle
    u64 found = BSTScatterTable_Lookup_5d070((char*)mgr, (u64*)keyPtr);  // src: GUESS (medium) lookup result
    if (found)
        entry = (Struct_14048c740_entry*)((IBSTCreator*)found)->CreateImpl();
    BSTArray_unsigned_int_BSTArrayHeapAllocator_SetSize((char*)&entry->permutationA, this->children.size);  // src: GUESS (low)
    BGSProcedureTreeRandomExecState_CreateNewPermutation((char*)entry);  // src: GUESS (low)
    return (char*)entry;  // src: GUESS (low)
}
