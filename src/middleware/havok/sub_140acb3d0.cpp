// name: hkbBehaviorGraph::hkbBehaviorGraph_FromGenerator  // src: GUESS (confidence: medium) (constructor with root generator and data (declared in hkbBehaviorGraph.h); takes references to both)
// sub_140acb3d0: hkbBehaviorGraph-style node ctor; sets vtables/fields, grabs TLS-allocated 8-byte record.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140acb3d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acb3d0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndFlags;                 // 08  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned char _pad_C[0x4];
    long long variableBindingSet;                    // 10  src: GUESS (low) (field of hkbBehaviorGraph)
    long long cachedBindables;                    // 18  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char areBindablesCached;                // 28  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned char _pad_29[0x7];
    long long userData;                    // 30  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned char name[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned short id;               // 40  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned char cloneState;                // 42  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned char _pad_43[0x5];
    unsigned char variableMode;  // 48  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned char _pad_49[0x7];
    long long uniqueIDPool;                    // 50  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    long long idToStateMachineTemplateMap;                    // 60  src: GUESS (low) (field of hkbBehaviorGraph)
    long long mirroredExternalIDMap;                    // 68  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    void* pseudoRandomGenerator;                        // 78  src: GUESS (low) (field of hkbBehaviorGraph)
    void* generator;                        // 80  src: GUESS (low)
    void* bindings;                        // 88  src: GUESS (low)
    long long rootGeneratorClone;                    // 90  src: GUESS (low) (field of hkbBehaviorGraph)
    long long activeNodes;                    // 98  src: GUESS (low) (field of hkbBehaviorGraph)
    long long activeNodeTemplateToIndexMap;                    // A0  src: GUESS (low) (field of hkbBehaviorGraph)
    long long activeNodesChildrenIndices;                    // A8  src: GUESS (low) (field of hkbBehaviorGraph)
    long long globalTransitionData;                    // B0  src: GUESS (low) (field of hkbBehaviorGraph)
    long long eventIDMap;                    // B8  src: GUESS (low) (field of hkbBehaviorGraph)
    long long attributeIDMap;                    // C0  src: GUESS (low) (field of hkbBehaviorGraph)
    long long variableIDMap;                    // C8  src: GUESS (low) (field of hkbBehaviorGraph)
    long long characterPropertyIDMap;                    // D0  src: GUESS (low) (field of hkbBehaviorGraph)
    long long variableValueSet;                    // D8  src: GUESS (low) (field of hkbBehaviorGraph)
    long long nodeTemplateToCloneMap;                    // E0  src: GUESS (low) (field of hkbBehaviorGraph)
    long long nodeCloneToTemplateMap;                    // E8  src: GUESS (low) (field of hkbBehaviorGraph)
    long long stateListenerTemplateToCloneMap;                    // F0  src: GUESS (low) (field of hkbBehaviorGraph)
    long long nodePartitionInfo;                    // F8  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned int numIntermediateOutputs;                // 100  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned char _pad_104[0x4];
    long long jobs;                   // 108  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned int unk110;                // 110
    unsigned int unk114;                // 114
    long long allPartitionMemory;                   // 118  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned short numStaticNodes;              // 128  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned short nextUniqueID;              // 12A  src: GUESS (low) (field of hkbBehaviorGraph)
    unsigned int isActive;                // 12C  src: GUESS (low) (field of hkbBehaviorGraph)
};
static_assert(sizeof(Struct_140acb3d0_a1) == 0x130, "Struct_140acb3d0_a1 layout");
}

namespace {
// Struct_140acb3d0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acb3d0_r {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_140acb3d0_r) == 0x8, "Struct_140acb3d0_r layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419c09f0[];
extern "C" unsigned long DAT_14325a844;

extern "C" char* sub_140acb3d0(Struct_140acb3d0_a1* self /* src: GUESS (medium) */, hkReferencedObject* generator /* src: GUESS (medium) */, hkReferencedObject* bindings /* src: GUESS (medium) */) {
    self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = 0;
    self->cachedBindables = 0;
    self->unk20 = 0;
    self->unk24 = 0x80000000u;
    self->areBindablesCached = 0;
    self->vtbl = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->vtbl = hkbBehaviorGraph_vftable;
    self->variableMode = 0;
    self->uniqueIDPool = 0;
    self->unk58 = 0;
    self->unk5C = 0x80000000u;
    self->idToStateMachineTemplateMap = 0;
    self->mirroredExternalIDMap = 0;
    self->unk70 = 0;
    self->unk74 = 0x80000000u;
    self->pseudoRandomGenerator = 0;
    if (generator)
        generator->AddReference();
    self->generator = generator;
    if (bindings)
        bindings->AddReference();
    self->bindings = bindings;
    self->rootGeneratorClone = 0;
    self->activeNodes = 0;
    self->activeNodeTemplateToIndexMap = 0;
    self->activeNodesChildrenIndices = 0;
    self->globalTransitionData = 0;
    self->eventIDMap = 0;
    self->attributeIDMap = 0;
    self->variableIDMap = 0;
    self->characterPropertyIDMap = 0;
    self->variableValueSet = 0;
    self->nodeTemplateToCloneMap = 0;
    self->nodeCloneToTemplateMap = 0;
    self->stateListenerTemplateToCloneMap = 0;
    self->nodePartitionInfo = 0;
    self->numIntermediateOutputs = 0;
    self->jobs = 0;
    self->unk110 = 0;
    self->unk114 = 0x80000000u;
    self->allPartitionMemory = 0;
    self->unk120 = 0;
    self->unk124 = 0x80000000u;
    self->numStaticNodes = 0xFFFF;
    self->nextUniqueID = 0xFFFF;
    self->isActive = 0;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140acb3d0_r* r = (Struct_140acb3d0_r*)obj->blockAlloc(8u);
    if (r) {
        r->unk00 = 0x529;
        r->unk04 = 0x529;
        self->pseudoRandomGenerator = r;
    } else {
        self->pseudoRandomGenerator = 0;
    }
    return (char*)self;
}
