// name: BSScrapArray::RemoveAt  // src: GUESS (confidence: medium) (wraps array count/data/capacity with index and scrap allocator functor; bool return suggests removal)
// sub_14124ad50: build a BSScrapArrayAllocator functor on the stack and forward a1's array (count +0x18, data +0x8, cap +0x10) with index a2, elem size 16, to sub_140ce0ab0.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct ScrapArrayFunctor {
    void** vt;
    char* owner;
    ScrapArrayFunctor(char* a) : vt(reinterpret_cast<void**>(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable)), owner(a) {}
    ~ScrapArrayFunctor() {}
};
}

extern "C" char sub_14124ad50(clib::BSScrapArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    ScrapArrayFunctor allocFunctor(((char*)array));  // src: GUESS (medium)
    return BSTArrayBase_InsertUninitialized(&array->size, &allocFunctor, array->data, array->capacity, index, 16);
}
