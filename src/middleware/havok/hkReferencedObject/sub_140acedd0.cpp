// name: hkbBehaviorGraph::activateWithInternalState  // src: FO4_PDB (hkbBehaviorGraph::activateWithInternal..., matching code)
// Starts a graph in the state that was saved for it: with the values of its variables and its nodes active as they were.
#include "havok_array_copy.h"
#include "havok_map.h"
#include "havok_stack_memory.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphInternalState.h"
#include "types/hkbNodeInternalStateInfo.h"
#include "types/hkbVariableValueSet.h"

extern "C" int hkMapBase_getSizeInBytesFor(int keyCount);  // 140aa6930: hkMapBase::getSizeInBytesFor
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_init(clib::hkMapOf* memory, void* table, int bytes);  // 140aa69f0: hkMapBase's constructor with a table of ours
extern "C" void hkbVariableValueSet_copyFrom(hkbVariableValueSet* self, const hkbVariableValueSet* other);  // 140adc1a0: hkbVariableValueSet::copyFrom
extern "C" void hkbBehaviorGraph_updateActiveNodes(hkbBehaviorGraph* self, const void* context, const clib::hkMapOf* states);  // 140b29f40: updateActiveNodes
extern "C" char vtbl_1419c09a8[];  // hkbVariableValueSet

namespace {
struct Graph {  // hkbBehaviorGraph  src: HAVOK_SDK
    unsigned char _pad_0[0x88];
    struct Data {
        unsigned char _pad_0[0x20];
        clib::hkArrayOf<void> variableInfos;  // 20
    }* data;                                  // 88
    unsigned char _pad_90[8];
    clib::hkArrayOf<void>* activeNodes;      // 98
    clib::hkMapOf* activeNodeToIndex;        // A0
    clib::hkArrayOf<void>* childrenIndices;  // A8
    unsigned char _pad_B0[0x28];
    hkbVariableValueSet* variableValues;  // D8
    unsigned char _pad_E0[0x4C];
    bool isActive;  // 12C
};
static_assert(offsetof(Graph, data) == 0x88 && offsetof(Graph, variableValues) == 0xD8 && offsetof(Graph, isActive) == 0x12C, "behavior graph prefix layout");
struct Context {  // hkbContext  src: SHAPE
    void* character;                    // 00
    void* behavior;                     // 08
};
struct ValueSet {  // hkbVariableValueSet  src: HAVOK_SDK
    const void* vtbl;                   // 00
    unsigned memSizeAndReferenceCount;  // 08
    unsigned _pad_C;
    clib::hkArrayOf<void> words;        // 10
    clib::hkArrayOf<void> quads;        // 20
    clib::hkArrayOf<void> variants;     // 30
};
static_assert(sizeof(ValueSet) == 0x40, "hkbVariableValueSet layout");

template <class T>
__forceinline T* AllocateOnThreadHeap() { return (T*)havok::ThreadRouter()->heap->blockAlloc((int)sizeof(T)); }

__forceinline hkbVariableValueSet* NewValueSet() {
    ValueSet* set = AllocateOnThreadHeap<ValueSet>();
    set->memSizeAndReferenceCount = 0x1FFFF;  // memSizeAndFlags 0xFFFF, one reference
    set->vtbl = vtbl_1419c09a8;
    havok::InitArray(set->words);
    havok::InitArray(set->quads);
    havok::InitArray(set->variants);
    return (hkbVariableValueSet*)set;
}
__forceinline clib::hkArrayOf<void>* NewArray() {
    auto* array = AllocateOnThreadHeap<clib::hkArrayOf<void>>();
    if (array)
        havok::InitArray(*array);
    return array;
}
__forceinline clib::hkMapOf* NewMap() {
    auto* map = AllocateOnThreadHeap<clib::hkMapOf>();
    if (map) {
        map->elem = nullptr;
        map->numElems = 0;
        map->hashMod = -1;
    }
    return map;
}

// A map of a node's number and its state whose table is on the thread's stack.
struct StateMap {
    clib::hkMapOf map;
    void* table;
    int bytes;

    __forceinline explicit StateMap(int count) : bytes(hkMapBase_getSizeInBytesFor(count)) {
        table = havok::StackAlloc(havok::RoundUp(bytes, 128));
        hkMapBase_unsigned_long_long_unsigned_long_long_init(&map, table, bytes);
    }
    __forceinline ~StateMap() {
        hkMapBase_clearAndDeallocate_a66b0(&map, havok::ContainerHeap());
        havok::StackFree(table, havok::RoundUp(bytes, 128));
        hkMapBase_clearAndDeallocate_a66b0(&map, havok::ContainerHeap());
        hkMapBase_dtor(&map);
    }
};
}

extern "C" void sub_140acedd0(Graph* self, Context* context, const hkbBehaviorGraphInternalState* state) {
    const int count = state->nodeInternalStateInfos.size;
    StateMap states(count);
    for (int i = 0; i < count; ++i) {
        const hkbNodeInternalStateInfo* info = state->nodeInternalStateInfos.items[i];
        havok::Insert(&states.map, (int)*(const short*)&info->nodeId, info);
    }
    if (self->data && self->data->variableInfos.size > 0) {
        if (!self->variableValues)
            self->variableValues = NewValueSet();
        hkbVariableValueSet_copyFrom(self->variableValues, state->variableValueSet);
    }
    self->activeNodes = NewArray();
    self->activeNodeToIndex = NewMap();
    self->childrenIndices = NewArray();
    self->isActive = true;
    hkbBehaviorGraph_updateActiveNodes((hkbBehaviorGraph*)self, context, &states.map);
    context->behavior = nullptr;
}
