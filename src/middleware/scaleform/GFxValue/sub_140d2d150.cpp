// name: GASEnvironment::PushTryBlock  // src: GUESS (confidence: high) (appends a TryDescr to the array at +148, whose Resize is named)
// Notes that the script has entered a try block.
#include "gfx_array.h"

namespace {
struct TryDescr {  // GASEnvironment::TryDescr
    const void* tryBlock;               // 00
    unsigned tryBeginPC;                // 08
    unsigned topStackIndex;             // 0C
};
static_assert(sizeof(TryDescr) == 0x10, "GASEnvironment::TryDescr layout");

struct Environment {  // GASEnvironment
    char unk00[0x148];                  // 00
    gfx::ArrayData tryBlocks;           // 148
};
static_assert(offsetof(Environment, tryBlocks) == 0x148, "GASEnvironment layout");
}  // namespace

extern "C" void GArrayDataBase_GASWithStackEntry_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d2d960: Reserve

extern "C" void sub_140d2d150(Environment* self, const TryDescr* tryBlock) {
    gfx::AppendItem(&self->tryBlocks, *tryBlock, GArrayDataBase_GASWithStackEntry_Reserve);
}
