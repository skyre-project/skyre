// name: GArrayData<GASArraySortFunctor>::Resize  // src: GUESS (confidence: high) (destroys the items that fall away with ~GASArraySortFunctor)
// Changes the number of sort functions of an array.
#include "gfx_array.h"

namespace {
struct SortFunctor {  // GASArraySortFunctor
    char unk00[0x38];
};
}  // namespace

extern "C" void GASArraySortFunctor_dtor(SortFunctor* self);  // 140d6b140: ~GASArraySortFunctor
extern "C" void GArrayDataBase_GASArraySortFunctor_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d6d580: Reserve

extern "C" void sub_140d6d750(gfx::ArrayData* self, void* heapOwner, size_t size) {
    gfx::ResizeArrayAndDestroy<SortFunctor>(self, heapOwner, size, GArrayDataBase_GASArraySortFunctor_Reserve, GASArraySortFunctor_dtor);
}
