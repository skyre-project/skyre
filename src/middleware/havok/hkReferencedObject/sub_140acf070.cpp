// name: hkbBehaviorGraph::hkbBehaviorGraph_140acf070  // src: EXE (constructor, RTTI: sets the vtable of hkbBehaviorGraph after hkbNode and the reference count)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140acf070 - hkbBehaviorGraph constructor
#include "types/hkbBehaviorGraph.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char vtbl_1419c0800[];
extern "C" char vtbl_1419c09f0[];
extern "C" void hkStringPtr_ctor_a76c0(long long);  // 140aa76c0
extern "C" void hkReferencedObject_AddReference(long long);  // 140aa26b0

namespace {
typedef long long (*AllocFn)(void*, long long);
}

extern "C" long long sub_140acf070(hkbBehaviorGraph* self, long long rootGen /* src: GUESS (high) */, long long graphData /* src: GUESS (high) */) {
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    *(long long*)&self->variableBindingSet = 0;
    *(long long*)&self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    *(unsigned int*)&self->cachedBindables.capacityAndFlags = 0x80000000;
    *(char*)&self->areBindablesCached = 0;
    (*(void**)self) = vtbl_1419c0800;
    *(long long*)&self->userData = 0;
    hkStringPtr_ctor_a76c0((unsigned long long)&self->name._data);
    *(short*)&self->id = -1;
    self->cloneState = 0;
    (*(void**)self) = vtbl_1419c09f0;
    *(char*)&self->variableMode = 0;
    *(long long*)&self->uniqueIDPool.data = 0;
    self->uniqueIDPool.size = 0;
    *(unsigned int*)&self->uniqueIDPool.capacityAndFlags = 0x80000000;
    self->idToStateMachineTemplateMap.unk00 = 0;
    *(long long*)&self->mirroredExternalIDMap.data = 0;
    self->mirroredExternalIDMap.size = 0;
    *(unsigned int*)&self->mirroredExternalIDMap.capacityAndFlags = 0x80000000;
    *(long long*)&self->pseudoRandomGenerator = 0;
    if (rootGen)
        hkReferencedObject_AddReference(rootGen);
    *(long long*)&self->rootGenerator = rootGen;
    if (graphData)
        hkReferencedObject_AddReference(graphData);
    *(long long*)&self->data = graphData;
    *(long long*)&self->rootGeneratorClone = 0;
    *(long long*)&self->activeNodes = 0;
    *(long long*)&self->activeNodeTemplateToIndexMap.unk00 = 0;
    *(long long*)&self->activeNodesChildrenIndices.unk00 = 0;
    *(long long*)&self->globalTransitionData.unk00 = 0;
    *(long long*)&self->eventIDMap.unk00 = 0;
    *(long long*)&self->attributeIDMap.unk00 = 0;
    *(long long*)&self->variableIDMap.unk00 = 0;
    self->characterPropertyIDMap.unk00 = 0;
    *(long long*)&self->variableValueSet.unk00 = 0;
    self->nodeTemplateToCloneMap.unk00 = 0;
    self->nodeCloneToTemplateMap.unk00 = 0;
    *(long long*)&self->stateListenerTemplateToCloneMap = 0;
    self->nodePartitionInfo.unk00 = 0;
    self->numIntermediateOutputs = 0;
    *(long long*)&self->jobs.data = 0;
    self->jobs.size = 0;
    *(unsigned int*)&self->jobs.capacityAndFlags = 0x80000000;
    *(long long*)&self->allPartitionMemory.data = 0;
    self->allPartitionMemory.size = 0;
    *(unsigned int*)&self->allPartitionMemory.capacityAndFlags = 0x80000000;
    self->numStaticNodes = -1;
    self->nextUniqueID = -1;
    *(int*)&self->isActive = 0;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap = Value->heap;
    int* unk78 = (int*)(*(AllocFn*)(*(long long*)heap + 8))(heap, 8);
    if (unk78) {
        *unk78 = 0x529;
        unk78[1] = 0x529;
        *(long long*)&self->pseudoRandomGenerator = (long long)unk78;
    } else {
        *(long long*)&self->pseudoRandomGenerator = 0;
    }
    return (long long)self;
}
