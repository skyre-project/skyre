// name: BShkbAnimationGraph::SetVariables  // src: GUESS (confidence: medium) (writes a list of variables by name into the active behaviour graph's variable values)
// Updates indexed dword entries in a nested sub-structure via scatter table lookup.
#include "types/Struct_140bcf570.h"
#include "types/hkbBehaviorGraph.h"
#include "types/BShkbAnimationGraph.h"
#include "hash_map.h"
#include <stdint.h>

namespace {
// Struct_140bcf570_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcf570_a2 {
    void* items;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bcf570_a2) == 0x18, "Struct_140bcf570_a2 layout");
}

namespace {
// Struct_140bcf570_curItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcf570_curItem {
    unsigned char _pad_0[0x18];
    unsigned int variableValue;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcf570_curItem) == 0x1C, "Struct_140bcf570_curItem layout");
}

namespace {
// Struct_140bcf570_d8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcf570_d8 {
    unsigned char _pad_0[0x10];
    void* variableValues;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcf570_d8) == 0x18, "Struct_140bcf570_d8 layout");
}

namespace {
// Struct_140bcf570_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcf570_item {
    unsigned char _pad_0[0x10];
    unsigned long long variableName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcf570_item) == 0x18, "Struct_140bcf570_item layout");
}


// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140bcf570(BShkbAnimationGraph* self, Struct_140bcf570_a2* updateList /* src: GUESS (high) */) {
    hkbBehaviorGraph* graph = self->behaviorGraph;
    if (!graph || !graph->isActive || !graph->variableValueSet.unk00)
        return;

    uint32_t count = updateList->count;
    for (uint32_t i = 0; i < count; ++i) {
        Struct_140bcf570* tbl = (Struct_140bcf570*)*(char**)&self->projectDBData;
        Struct_140bcf570_item* item = (Struct_140bcf570_item*)((char**)updateList->items)[i];
        int value;
        if (hash_map::TableOf<uint64_t, int>(tbl->variableIndexMap).Find(item->variableName, value)) {
            int64_t idx = value;
            Struct_140bcf570_curItem* curItem = (Struct_140bcf570_curItem*)((char**)updateList->items)[i];
            hkbBehaviorGraph* cur208 = self->behaviorGraph;
            Struct_140bcf570_d8* d8 = (Struct_140bcf570_d8*)cur208->variableValueSet.unk00;
            uint32_t val = curItem->variableValue;
            uint32_t* dst = (uint32_t*)d8->variableValues;
            dst[idx] = val;
        }
    }
}
