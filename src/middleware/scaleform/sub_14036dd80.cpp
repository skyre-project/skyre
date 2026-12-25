// name: `anonymous namespace'::GraphVarTypeQuery::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSAnimGraphVisit::BShkbVisitor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Looks for the variable in one behavior graph and keeps its type. Always returns 1: go on with the next graph.
#include <string.h>
#include "types/_A0xdd5aeebc__GraphVarTypeQuery.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbVariableInfo.h"

namespace {
constexpr int kUnknownType = -1;

// The lowest bit of the pointer says who owns the text.
__forceinline const char* TextOf(const clib::hkStringPtr& string) {
    return (const char*)((size_t)string._data & ~(size_t)1);
}
}

extern "C" int sub_14036dd80(_A0xdd5aeebc__GraphVarTypeQuery* self, const hkbBehaviorGraph* graph) {
    const hkbBehaviorGraphStringData* strings = graph && graph->data ? graph->data->stringData : nullptr;
    for (int i = 0; i < strings->variableNames.size && self->unk18 == kUnknownType; ++i) {
        if (_stricmp(TextOf(strings->variableNames.items[i]), (const char*)self->unk20) == 0)
            self->unk18 = graph->data->variableInfos.items[i].type;
    }
    return 1;
}
