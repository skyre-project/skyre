// name: GArrayData<GRangeData<void *>, GAllocatorLH<GRangeData<void *>, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (called from a matched function 0.714; declared void GArrayData<GRangeData<void *>,GAllocatorLH<GRangeData<void *>,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
// Changes the number of ranges; new ones are empty.
#include "gfx_array.h"

namespace {
struct Range {  // GRangeData<void*>
    long long index;                    // 00
    unsigned long long length;          // 08
    void* data;                         // 10
};
static_assert(sizeof(Range) == 0x18, "GRangeData layout");
}  // namespace

extern "C" void GArrayDataBase_GRangeData_void_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d990a0: Reserve

extern "C" void sub_140d99230(gfx::ArrayData* self, size_t size) {
    gfx::ResizeArrayAndConstruct<Range>(self, self, size, GArrayDataBase_GRangeData_void_Reserve, [](Range* range) {
        range->index = 0;
        range->length = 0;
    });
}
