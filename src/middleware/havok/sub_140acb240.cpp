// name: hkbBehaviorGraph::hkbBehaviorGraph  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; sets the vtables and the empty defaults)
#include "types/hkbBehaviorGraph.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140acb240_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acb240_v3 {
    unsigned int seed;                 // 00  src: GUESS (medium)
    unsigned int state;                 // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140acb240_v3) == 0x8, "Struct_140acb240_v3 layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419c09f0[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140acb240(hkbBehaviorGraph* graph /* src: GUESS (high) */) {
    *(unsigned int*)&graph->memSizeAndFlags = 0x1ffff;
    (*(void**)graph) = hkbNode_vftable;
    *(unsigned long long*)&graph->variableBindingSet = 0;
    *(unsigned long long*)&graph->cachedBindables.data = 0;
    *(unsigned int*)&graph->cachedBindables.size = 0;
    *(unsigned int*)&graph->cachedBindables.capacityAndFlags = 0x80000000u;
    *(unsigned char*)&graph->areBindablesCached = 0;
    (*(void**)graph) = hkbNode_vftable;
    graph->userData = 0;
    hkStringPtr_ctor_a76c0((char*)(unsigned char*)&graph->name);
    graph->id = 0xFFFF;
    *(unsigned char*)&graph->cloneState = 0;
    (*(void**)graph) = hkbBehaviorGraph_vftable;
    graph->variableMode = 0;
    *(unsigned long long*)&graph->uniqueIDPool.data = 0;
    *(unsigned int*)&graph->uniqueIDPool.size = 0;
    *(unsigned int*)&graph->uniqueIDPool.capacityAndFlags = 0x80000000u;
    *(unsigned long long*)&graph->idToStateMachineTemplateMap.unk00 = 0;
    *(unsigned long long*)&graph->mirroredExternalIDMap.data = 0;
    *(unsigned int*)&graph->mirroredExternalIDMap.size = 0;
    *(unsigned int*)&graph->mirroredExternalIDMap.capacityAndFlags = 0x80000000u;
    *(void**)&graph->pseudoRandomGenerator = nullptr;
    *(unsigned long long*)&graph->rootGenerator = 0;
    *(unsigned long long*)&graph->data = 0;
    *(unsigned long long*)&graph->rootGeneratorClone = 0;
    *(unsigned long long*)&graph->activeNodes = 0;
    *(unsigned long long*)&graph->activeNodeTemplateToIndexMap.unk00 = 0;
    *(unsigned long long*)&graph->activeNodesChildrenIndices.unk00 = 0;
    *(unsigned long long*)&graph->globalTransitionData.unk00 = 0;
    *(unsigned long long*)&graph->eventIDMap.unk00 = 0;
    *(unsigned long long*)&graph->attributeIDMap.unk00 = 0;
    *(unsigned long long*)&graph->variableIDMap.unk00 = 0;
    *(unsigned long long*)&graph->characterPropertyIDMap.unk00 = 0;
    *(unsigned long long*)&graph->variableValueSet.unk00 = 0;
    *(unsigned long long*)&graph->nodeTemplateToCloneMap.unk00 = 0;
    *(unsigned long long*)&graph->nodeCloneToTemplateMap.unk00 = 0;
    *(unsigned long long*)&graph->stateListenerTemplateToCloneMap = 0;
    *(unsigned long long*)&graph->nodePartitionInfo.unk00 = 0;
    *(unsigned int*)&graph->numIntermediateOutputs = 0;
    *(unsigned long long*)&graph->jobs.data = 0;
    *(unsigned int*)&graph->jobs.size = 0;
    *(unsigned int*)&graph->jobs.capacityAndFlags = 0x80000000u;
    *(unsigned long long*)&graph->allPartitionMemory.data = 0;
    *(unsigned int*)&graph->allPartitionMemory.size = 0;
    *(unsigned int*)&graph->allPartitionMemory.capacityAndFlags = 0x80000000u;
    *(unsigned short*)&graph->numStaticNodes = 0xFFFF;
    *(unsigned short*)&graph->nextUniqueID = 0xFFFF;
    *(unsigned int*)&graph->isActive = 0;

    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140acb240_v3* seedBlock = (Struct_140acb240_v3*)obj->blockAlloc(8);
    if (seedBlock) {
        seedBlock->seed = 0x529;
        seedBlock->state = 0x529;
        *(void**)&graph->pseudoRandomGenerator = seedBlock;
    } else {
        *(unsigned long long*)(void**)&graph->pseudoRandomGenerator = 0;
    }
    return (char*)graph;
}
