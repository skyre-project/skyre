// name: hkbBehaviorGraph::doGlobalTransition  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; goes up the chain of nested state machines and tells each which state to take)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ad01b0 -- walk the parent chain of a link record (stride 0x30, index at +0x28) until the
// owner is the root or is registered, stamping the child index into each node, then build a
// 16-byte request record and dispatch it to the resolved node with a temporarily pinned context.
#include "types/hkbStateMachine.h"
#include "types/hkbBehaviorGraph.h"
#include "tag_ref28_spin_release.h"

namespace {
// Struct_140ad01b0_v5: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_v5 {
    unsigned char _pad_0[0xA0];
    char* wildcardTransitions;  // A0  src: GUESS (medium)
};
}

namespace {
// Struct_140ad01b0_transitionList_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_transitionList_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_140ad01b0_transitionInfo: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_transitionInfo {
    unsigned char _pad_0[0x34];
    unsigned int toStateId;  // 34  src: GUESS (medium)
};
}

namespace {
// Struct_140ad01b0_nodeClone: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_nodeClone {
    unsigned char _pad_0[0xFC];
    int nextStartStateIndexOverride;  // FC  src: GUESS (low) (field of hkbStateMachine)
};
}

namespace {
// Struct_140ad01b0_rec: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140ad01b0_rec {
    unsigned char _pad_0[0x2];
    unsigned short transitionIndex;               // 02  src: GUESS (medium)
    unsigned short nodeId;               // 04  src: GUESS (low)
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    int toStateId;                          // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140ad01b0_info: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_info {
    unsigned char _pad_0[0x40];
    unsigned short nodeId;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_140ad01b0_ci: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_ci {
    unsigned char _pad_0[0x68];
    int stateId;  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_140ad01b0_context: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad01b0_context {
    unsigned char _pad_0[0x58];
    char* rootGenerator;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x20];
    char* eventQueue;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140ad01b0_context_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_context_b {
    unsigned char _pad_0[0x18];
    char* eventQueue;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140ad01b0_generatorClone: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_generatorClone {
    unsigned char _pad_0[0xB8];
    long long symbolIdMap;  // B8  src: GUESS (medium)
};
}

namespace {
// Struct_140ad01b0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad01b0_v8 {
    unsigned char _pad_0[0x10];
    unsigned char transitions[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad01b0_v8) == 0x18, "Struct_140ad01b0_v8 layout");
}

namespace {
// Struct_140ad01b0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad01b0_v12 {
    long long stateTemplate;                    // 00  src: GUESS (low)
    long long nodeTemplate;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    int parentIndex;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140ad01b0_v12) == 0x30, "Struct_140ad01b0_v12 layout");
}

namespace {
// Struct_140ad01b0_v24: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad01b0_v24 {
    unsigned char _pad_0[0x18];
    long long symbolIdMap;                    // 18  src: GUESS (medium)
    char usesIdTable;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140ad01b0_v24) == 0x28, "Struct_140ad01b0_v24 layout");
}

namespace {
// Struct_140ad01b0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad01b0_v4 {
    unsigned char _pad_0[0x28];
    int parentIndex;                          // 28  src: GUESS (medium)
    int childStateIndex;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad01b0_v4) == 0x30, "Struct_140ad01b0_v4 layout");
}
extern "C" char* hkbBehaviorGraph_getOrCreateNodeClone(hkbBehaviorGraph*, void*);  // 140ace3f0
extern "C" char* hkbBehaviorGraph_getNodeClone_ce3b0(void*, void*);  // 140ace3b0
extern "C" int hkbStateMachine_getStateIndex(hkbStateMachine*, unsigned);  // 140af4a30
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void*, void*, long long);  // 140aa6960
extern "C" long long hkbStateMachine_doGlobalTransition(hkbStateMachine*, void*, void*);  // 140af4a70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ad01b0(hkbBehaviorGraph* self, long long* context, long long* info, int transitionIndex) {
    Struct_140ad01b0_v4* curInfo = (Struct_140ad01b0_v4*)info;
    char* key = (char*)*info;
    Struct_140ad01b0_v8* ownerNode = (Struct_140ad01b0_v8*)(((Struct_140ad01b0_v5*)key)->wildcardTransitions);
    long long** transitionList = ownerNode ? (long long**)&ownerNode->transitions : 0;
    char* unk00 = (char*)self->globalTransitionData.unk00;
    long long transitionInfo = (unsigned long long)&((Struct_140ad01b0_transitionList_el*)(*transitionList))[(long long)transitionIndex];
    Struct_140ad01b0_v12* stateInfo = &((Struct_140ad01b0_v12*)(F_(char*, unk00, 0x10)))[(long long)curInfo->parentIndex];
    hkbStateMachine* stateMachine = (hkbStateMachine*)hkbBehaviorGraph_getOrCreateNodeClone(self, key);
    stateMachine->nextStartStateIndexOverride = hkbStateMachine_getStateIndex(stateMachine, *(unsigned*)&((Struct_140ad01b0_transitionInfo*)transitionInfo)->toStateId);
    for (;;) {
        char* stateTemplate = (char*)stateInfo->stateTemplate;
        if ((*(char*)&self->isActive)) {
            if (stateTemplate == ((char*)self) || hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(self->activeNodeTemplateToIndexMap.unk00, stateTemplate, -1) != -1) break;
        }
        char* nodeClone = hkbBehaviorGraph_getOrCreateNodeClone(self, (void*)stateInfo->stateTemplate);
        int unk2C = curInfo->childStateIndex;
        curInfo = (Struct_140ad01b0_v4*)stateInfo;
        ((Struct_140ad01b0_nodeClone*)nodeClone)->nextStartStateIndexOverride = unk2C;
        stateInfo = &((Struct_140ad01b0_v12*)(F_(char*, unk00, 0x10)))[(long long)stateInfo->parentIndex];
    }
    hkbStateMachine* nestedMachine = (hkbStateMachine*)hkbBehaviorGraph_getNodeClone_ce3b0(self, (void*)stateInfo->stateTemplate);
    char rec[0x10];
    ((Struct_140ad01b0_rec*)rec)->nodeId = 0xFFFF;
    ((Struct_140ad01b0_rec*)rec)->unk06 = 0xFFFE;
    unsigned short wa4 = transitionIndex;
    ((Struct_140ad01b0_rec*)rec)->unk08 = 0xFFFF;
    ((Struct_140ad01b0_rec*)rec)->unk0A = 0xFFFF;
    F_(unsigned short, rec, 0) = 0xFFFF;
    ((Struct_140ad01b0_rec*)rec)->transitionIndex = wa4;
    unsigned short ty = ((Struct_140ad01b0_info*)(*info))->nodeId;
    unsigned dw = F_(unsigned, rec, 0);
    long long ci = curInfo->childStateIndex;
    ((Struct_140ad01b0_rec*)rec)->nodeId = ty;
    ((Struct_140ad01b0_rec*)rec)->unk0A = ty;
    long long nodeTemplate = stateInfo->nodeTemplate;
    *(unsigned*)&((Struct_140ad01b0_rec*)rec)->unk06 = dw;
    ((Struct_140ad01b0_rec*)rec)->toStateId = ((Struct_140ad01b0_ci*)(((long long*)nestedMachine->states.data)[ci]))->stateId;
    char* generatorClone;
    if (nodeTemplate)
        generatorClone = hkbBehaviorGraph_getNodeClone_ce3b0(self, (void*)nodeTemplate);
    else
        generatorClone = ((Struct_140ad01b0_context*)(*context))->rootGenerator;
    Struct_140ad01b0_v24* activeTransition = (Struct_140ad01b0_v24*)(((Struct_140ad01b0_context_b*)context)->eventQueue);
    context[1] = (long long)generatorClone;
    if (!activeTransition) activeTransition = (Struct_140ad01b0_v24*)(((Struct_140ad01b0_context*)(*context))->eventQueue);
    bool unk20 = true;
    long long unk18 = 0;
    if (activeTransition) {
        unk18 = activeTransition->symbolIdMap;
        unk20 = activeTransition->usesIdTable != 0;
        activeTransition->symbolIdMap = ((Struct_140ad01b0_generatorClone*)generatorClone)->symbolIdMap;
        activeTransition->usesIdTable = 1;
    }
    long long result = hkbStateMachine_doGlobalTransition(nestedMachine, context, rec);
    if (activeTransition) {
        activeTransition->symbolIdMap = unk18;
        activeTransition->usesIdTable = unk20;
    }
    context[1] = 0;
    return result;
}
