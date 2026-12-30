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
    char* unkA0;  // A0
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
    unsigned int unk34;  // 34
};
}

namespace {
// Struct_140ad01b0_nodeClone: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_nodeClone {
    unsigned char _pad_0[0xFC];
    int unkFC;  // FC
};
}

namespace {
// Struct_140ad01b0_rec: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140ad01b0_rec {
    unsigned char _pad_0[0x2];
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    int unk0C;                          // 0C
};
}

namespace {
// Struct_140ad01b0_info: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_info {
    unsigned char _pad_0[0x40];
    unsigned short unk40;  // 40
};
}

namespace {
// Struct_140ad01b0_ci: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_ci {
    unsigned char _pad_0[0x68];
    int unk68;  // 68
};
}

namespace {
// Struct_140ad01b0_context: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad01b0_context {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
    unsigned char _pad_60[0x20];
    char* unk80;  // 80
};
}

namespace {
// Struct_140ad01b0_context_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_context_b {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}

namespace {
// Struct_140ad01b0_generatorClone: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad01b0_generatorClone {
    unsigned char _pad_0[0xB8];
    long long unkB8;  // B8
};
}

namespace {
// Struct_140ad01b0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad01b0_v8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad01b0_v8) == 0x18, "Struct_140ad01b0_v8 layout");
}

namespace {
// Struct_140ad01b0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad01b0_v12 {
    long long stateTemplate;                    // 00  src: GUESS (low)
    long long nodeTemplate;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140ad01b0_v12) == 0x30, "Struct_140ad01b0_v12 layout");
}

namespace {
// Struct_140ad01b0_v24: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad01b0_v24 {
    unsigned char _pad_0[0x18];
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140ad01b0_v24) == 0x28, "Struct_140ad01b0_v24 layout");
}

namespace {
// Struct_140ad01b0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad01b0_v4 {
    unsigned char _pad_0[0x28];
    int unk28;                          // 28
    int unk2C;                          // 2C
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
    Struct_140ad01b0_v8* ownerNode = (Struct_140ad01b0_v8*)(((Struct_140ad01b0_v5*)key)->unkA0);
    long long** transitionList = ownerNode ? (long long**)&ownerNode->unk10 : 0;
    char* unk00 = (char*)self->globalTransitionData.unk00;
    long long transitionInfo = (unsigned long long)&((Struct_140ad01b0_transitionList_el*)(*transitionList))[(long long)transitionIndex];
    Struct_140ad01b0_v12* stateInfo = &((Struct_140ad01b0_v12*)(F_(char*, unk00, 0x10)))[(long long)curInfo->unk28];
    hkbStateMachine* stateMachine = (hkbStateMachine*)hkbBehaviorGraph_getOrCreateNodeClone(self, key);
    stateMachine->nextStartStateIndexOverride = hkbStateMachine_getStateIndex(stateMachine, *(unsigned*)&((Struct_140ad01b0_transitionInfo*)transitionInfo)->unk34);
    for (;;) {
        char* stateTemplate = (char*)stateInfo->stateTemplate;
        if ((*(char*)&self->isActive)) {
            if (stateTemplate == ((char*)self) || hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(self->activeNodeTemplateToIndexMap.unk00, stateTemplate, -1) != -1) break;
        }
        char* nodeClone = hkbBehaviorGraph_getOrCreateNodeClone(self, (void*)stateInfo->stateTemplate);
        int unk2C = curInfo->unk2C;
        curInfo = (Struct_140ad01b0_v4*)stateInfo;
        ((Struct_140ad01b0_nodeClone*)nodeClone)->unkFC = unk2C;
        stateInfo = &((Struct_140ad01b0_v12*)(F_(char*, unk00, 0x10)))[(long long)stateInfo->unk28];
    }
    hkbStateMachine* nestedMachine = (hkbStateMachine*)hkbBehaviorGraph_getNodeClone_ce3b0(self, (void*)stateInfo->stateTemplate);
    char rec[0x10];
    ((Struct_140ad01b0_rec*)rec)->unk04 = 0xFFFF;
    ((Struct_140ad01b0_rec*)rec)->unk06 = 0xFFFE;
    unsigned short wa4 = transitionIndex;
    ((Struct_140ad01b0_rec*)rec)->unk08 = 0xFFFF;
    ((Struct_140ad01b0_rec*)rec)->unk0A = 0xFFFF;
    F_(unsigned short, rec, 0) = 0xFFFF;
    ((Struct_140ad01b0_rec*)rec)->unk02 = wa4;
    unsigned short ty = ((Struct_140ad01b0_info*)(*info))->unk40;
    unsigned dw = F_(unsigned, rec, 0);
    long long ci = curInfo->unk2C;
    ((Struct_140ad01b0_rec*)rec)->unk04 = ty;
    ((Struct_140ad01b0_rec*)rec)->unk0A = ty;
    long long nodeTemplate = stateInfo->nodeTemplate;
    *(unsigned*)&((Struct_140ad01b0_rec*)rec)->unk06 = dw;
    ((Struct_140ad01b0_rec*)rec)->unk0C = ((Struct_140ad01b0_ci*)(((long long*)nestedMachine->states.data)[ci]))->unk68;
    char* generatorClone;
    if (nodeTemplate)
        generatorClone = hkbBehaviorGraph_getNodeClone_ce3b0(self, (void*)nodeTemplate);
    else
        generatorClone = ((Struct_140ad01b0_context*)(*context))->unk58;
    Struct_140ad01b0_v24* activeTransition = (Struct_140ad01b0_v24*)(((Struct_140ad01b0_context_b*)context)->unk18);
    context[1] = (long long)generatorClone;
    if (!activeTransition) activeTransition = (Struct_140ad01b0_v24*)(((Struct_140ad01b0_context*)(*context))->unk80);
    bool unk20 = true;
    long long unk18 = 0;
    if (activeTransition) {
        unk18 = activeTransition->unk18;
        unk20 = activeTransition->unk20 != 0;
        activeTransition->unk18 = ((Struct_140ad01b0_generatorClone*)generatorClone)->unkB8;
        activeTransition->unk20 = 1;
    }
    long long result = hkbStateMachine_doGlobalTransition(nestedMachine, context, rec);
    if (activeTransition) {
        activeTransition->unk18 = unk18;
        activeTransition->unk20 = unk20;
    }
    context[1] = 0;
    return result;
}
