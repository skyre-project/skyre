// name: hkbBehaviorGraph::cloneShallow  // src: FO4_PDB (hkbBehaviorGraph::cloneShallow, tufill sim 0.68)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140accb40 - clone an object (TLS-allocator allocated)
#include "types/hkbBehaviorGraph.h"
#include "global_names.h"  // global names

namespace {
// Struct_140accb40_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140accb40_v5 {
    unsigned char _pad_0[0x8];
    short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140accb40_v5) == 0xA, "Struct_140accb40_v5 layout");
}

namespace {
// Struct_140accb40_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140accb40_v11 {
    long long entries;                    // 00  src: GUESS (medium)
    int entryCount;                          // 08  src: GUESS (medium)
    int hashMask;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140accb40_v11) == 0x10, "Struct_140accb40_v11 layout");
}

namespace {
// Struct_140accb40_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140accb40_v13 {
    long long entries;                    // 00  src: GUESS (medium)
    int entryCount;                          // 08  src: GUESS (medium)
    int hashMask;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140accb40_v13) == 0x10, "Struct_140accb40_v13 layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" long long hkbBehaviorGraph_ctor_cf070(long long, long long, long long, bool);  // 140acf070
extern "C" void hkStringPtr_assign_a7820(long long, long long);  // 140aa7820
extern "C" void hkbBehaviorGraph_setEventIdMap(hkbBehaviorGraph*, long long);  // 140acd790
extern "C" void hkbBehaviorGraph_setAttributeIdMap(hkbBehaviorGraph*, long long);  // 140acd7e0
extern "C" void hkbBehaviorGraph_setVariableIdMap(hkbBehaviorGraph*, long long);  // 140acd830
extern "C" void hkbBehaviorGraph_setCharacterPropertyIdMap(hkbBehaviorGraph*, long long);  // 140acd880
extern "C" void hkbBehaviorGraph_setGlobalTransitionData(hkbBehaviorGraph*, long long);  // 140ace880

namespace {
typedef long long (*AllocFn)(void*, long long);
inline long long tlsAlloc(long long size) {
    long long** Value = (long long**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* heap = Value[0xB];
    return (*(AllocFn*)(*(long long*)heap + 8))(heap, size);
}
}

extern "C" hkbBehaviorGraph* /* src: FO4_PDB */ sub_140accb40(hkbBehaviorGraph* self, long long optionalRootGenerator /* name src: FO4_PDB */) {
    Struct_140accb40_v5* graphMemory = (Struct_140accb40_v5*)tlsAlloc(0x130);
    graphMemory->memSize = 0x130;
    if (!optionalRootGenerator)
        optionalRootGenerator = (long long)self->rootGenerator;
    hkbBehaviorGraph* behaviorGraph = (hkbBehaviorGraph*)hkbBehaviorGraph_ctor_cf070((long long)graphMemory, optionalRootGenerator, (long long)self->data, true);
    hkStringPtr_assign_a7820((long long)&behaviorGraph->name, (long long)&self->name);
    behaviorGraph->variableMode = self->variableMode;
    hkbBehaviorGraph_setEventIdMap(behaviorGraph, (long long)self->eventIDMap.unk00);
    hkbBehaviorGraph_setAttributeIdMap(behaviorGraph, (long long)self->attributeIDMap.unk00);
    hkbBehaviorGraph_setVariableIdMap(behaviorGraph, (long long)self->variableIDMap.unk00);
    hkbBehaviorGraph_setCharacterPropertyIdMap(behaviorGraph, self->characterPropertyIDMap.unk00);
    hkbBehaviorGraph_setGlobalTransitionData(behaviorGraph, (long long)self->globalTransitionData.unk00);
    behaviorGraph->numStaticNodes = self->numStaticNodes;
    behaviorGraph->nextUniqueID = self->nextUniqueID;
    behaviorGraph->idToStateMachineTemplateMap.unk00 = self->idToStateMachineTemplateMap.unk00;
    Struct_140accb40_v11* unk00 = (Struct_140accb40_v11*)tlsAlloc(0x10);
    if (unk00) {
        unk00->entries = 0;
        unk00->entryCount = 0;
        unk00->hashMask = -1;
    } else {
        unk00 = 0;
    }
    behaviorGraph->nodeTemplateToCloneMap.unk00 = (long long)unk00;
    Struct_140accb40_v13* mapMemory = (Struct_140accb40_v13*)tlsAlloc(0x10);
    if (mapMemory) {
        mapMemory->entries = 0;
        mapMemory->entryCount = 0;
        mapMemory->hashMask = -1;
        behaviorGraph->nodeCloneToTemplateMap.unk00 = (long long)mapMemory;
        return behaviorGraph;
    } else {
        behaviorGraph->nodeCloneToTemplateMap.unk00 = 0;
        return behaviorGraph;
    }
}
