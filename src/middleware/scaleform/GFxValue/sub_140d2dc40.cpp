// name: GArrayData<GASEnvironment::TryDescr, GAllocatorLH<GASEnvironment::TryDescr, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.735; declared void GArrayData<GASEnvironment::TryDescr,GAllocatorLH<GASEnvironment::TryDescr,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
// Changes the number of entries of the list of try blocks.
#include "gfx_array.h"

namespace {
struct TryDescr {  // GASEnvironment::TryDescr
    const void* tryBlock;               // 00
    unsigned tryBeginPC;                // 08
    unsigned topStackIndex;             // 0C
};
static_assert(sizeof(TryDescr) == 0x10, "GASEnvironment::TryDescr layout");
}  // namespace

extern "C" void GArrayDataBase_GASWithStackEntry_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d2d960: Reserve

extern "C" void sub_140d2dc40(gfx::ArrayData* self, size_t size) {
    gfx::ResizeArrayAndConstruct<TryDescr>(self, self, size, GArrayDataBase_GASWithStackEntry_Reserve, [](TryDescr* entry) { entry->topStackIndex = 0; });
}
