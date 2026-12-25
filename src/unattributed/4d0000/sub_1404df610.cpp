// name: BSTScrapArray::SetAt  // src: GUESS (confidence: medium) (writes *elem at data[index] after a scrap-allocator capacity helper succeeds; fields at +0x8 data, +)
// sub_1404df610: BSTArray indexed set via scrap-allocator helper; stores *a3 at data[a2] on success.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
namespace {
struct ScrapFunctor {
    void* vt;
    char* owner;
};
}
extern "C" bool sub_1404df610(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned* elem /* src: GUESS (medium) */) {
    ScrapFunctor functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.owner = (char*)self;
    bool ok;  // src: GUESS (high)
    try {
        ok = BSTArrayBase_InsertUninitialized(&self->size, &functor, self->data, self->capacity, index, 4);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    // Store only when the helper reports the slot was obtained.
    if (ok)
        ((unsigned*)self->data)[(unsigned long long)index] = *elem;
    return ok;  // src: GUESS (low)
}
