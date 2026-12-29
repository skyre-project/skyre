// name: hkbBehaviorGraph::hkbBehaviorGraph  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; sets the vtables and the empty defaults)
#include "types/hkbBehaviorGraph.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140acb240_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acb240_v3 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_140acb240_v3) == 0x8, "Struct_140acb240_v3 layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419c09f0[];
extern "C" unsigned long DAT_14325a844;

extern "C" char* sub_140acb240(hkbBehaviorGraph* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
    (*(void**)a1) = hkbNode_vftable;
    *(unsigned long long*)&a1->variableBindingSet = 0;
    *(unsigned long long*)&a1->cachedBindables.data = 0;
    *(unsigned int*)&a1->cachedBindables.size = 0;
    *(unsigned int*)&a1->cachedBindables.capacityAndFlags = 0x80000000u;
    *(unsigned char*)&a1->areBindablesCached = 0;
    (*(void**)a1) = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)(unsigned char*)&a1->name);
    a1->id = 0xFFFF;
    *(unsigned char*)&a1->cloneState = 0;
    (*(void**)a1) = hkbBehaviorGraph_vftable;
    a1->variableMode = 0;
    *(unsigned long long*)&a1->uniqueIDPool.data = 0;
    *(unsigned int*)&a1->uniqueIDPool.size = 0;
    *(unsigned int*)&a1->uniqueIDPool.capacityAndFlags = 0x80000000u;
    *(unsigned long long*)&a1->idToStateMachineTemplateMap.unk00 = 0;
    *(unsigned long long*)&a1->mirroredExternalIDMap.data = 0;
    *(unsigned int*)&a1->mirroredExternalIDMap.size = 0;
    *(unsigned int*)&a1->mirroredExternalIDMap.capacityAndFlags = 0x80000000u;
    *(void**)&a1->pseudoRandomGenerator = nullptr;
    *(unsigned long long*)&a1->rootGenerator = 0;
    *(unsigned long long*)&a1->data = 0;
    *(unsigned long long*)&a1->rootGeneratorClone = 0;
    *(unsigned long long*)&a1->activeNodes = 0;
    *(unsigned long long*)&a1->activeNodeTemplateToIndexMap.unk00 = 0;
    *(unsigned long long*)&a1->activeNodesChildrenIndices.unk00 = 0;
    *(unsigned long long*)&a1->globalTransitionData.unk00 = 0;
    *(unsigned long long*)&a1->eventIDMap.unk00 = 0;
    *(unsigned long long*)&a1->attributeIDMap.unk00 = 0;
    *(unsigned long long*)&a1->variableIDMap.unk00 = 0;
    *(unsigned long long*)&a1->characterPropertyIDMap.unk00 = 0;
    *(unsigned long long*)&a1->variableValueSet.unk00 = 0;
    *(unsigned long long*)&a1->nodeTemplateToCloneMap.unk00 = 0;
    *(unsigned long long*)&a1->nodeCloneToTemplateMap.unk00 = 0;
    *(unsigned long long*)&a1->stateListenerTemplateToCloneMap = 0;
    *(unsigned long long*)&a1->nodePartitionInfo.unk00 = 0;
    *(unsigned int*)&a1->numIntermediateOutputs = 0;
    *(unsigned long long*)&a1->jobs.data = 0;
    *(unsigned int*)&a1->jobs.size = 0;
    *(unsigned int*)&a1->jobs.capacityAndFlags = 0x80000000u;
    *(unsigned long long*)&a1->allPartitionMemory.data = 0;
    *(unsigned int*)&a1->allPartitionMemory.size = 0;
    *(unsigned int*)&a1->allPartitionMemory.capacityAndFlags = 0x80000000u;
    *(unsigned short*)&a1->numStaticNodes = 0xFFFF;
    *(unsigned short*)&a1->nextUniqueID = 0xFFFF;
    *(unsigned int*)&a1->isActive = 0;

    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140acb240_v3* v3 = (Struct_140acb240_v3*)obj->blockAlloc(8);
    if (v3) {
        v3->unk00 = 0x529;
        v3->unk04 = 0x529;
        *(void**)&a1->pseudoRandomGenerator = v3;
    } else {
        *(unsigned long long*)(void**)&a1->pseudoRandomGenerator = 0;
    }
    return (char*)a1;
}
