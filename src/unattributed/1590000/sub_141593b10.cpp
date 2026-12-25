// name: BSScrapArray::ReserveAdditional  // src: GUESS (confidence: medium) (adds delta to size, grows array via allocator only when size exceeds capacity)
// sub_141593b10: if (a2 + a1->+0x18 > a1->+0x10) grow BSScrapArray via sub_140ce0c10 with stack allocator functor
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    void* pad[2];
    ~AllocFunctor() {}
};
}
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417efb40[];
extern "C" char sub_141593b10(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, int delta /* src: GUESS (medium) */) {
    unsigned capacity = self->capacity;  // src: GUESS (medium)
    unsigned required = self->size;  // src: GUESS (medium)
    required += (unsigned)delta;
    char returnValue;  // src: GUESS (low) (uninitialised on the no-grow path, kept as-is)
    if (required > capacity) {
        // grow the array when the new size exceeds capacity
        AllocFunctor allocFunctor;  // src: GUESS (medium) (stack allocator passed to ResizeCapacity)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.self = (char*)self;
        return BSTArrayBase_SetAllocSize(&self->size, &allocFunctor, capacity, required, 2);
    }
    return returnValue;  // src: GUESS (low)
}
