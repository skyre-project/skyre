#include <stddef.h>
#include "types/_nested.h"
#include "skd_ints.h"
// name: ReleaseElementRange  // src: GUESS (confidence: low) (loops count elements of stride 0x18 from startIndex, releasing each pointer at +0 and zeroing the co)
// Iterates a0 records (stride 0x18) from index a2, zeroing flag and calling release helpers per element.

namespace {
// Struct_140545180_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140545180_container {
    int allocFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140545180_container) == 0x10, "Struct_140545180_container layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
// BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_140545180(Struct_140545180_container* container /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    clib::BSTArray<void>* base = (clib::BSTArray<void>*)&container->entries;  // src: GUESS (medium) (inline storage when unk00 < 0)
    if (container->allocFlags >= 0)
        base = (clib::BSTArray<void>*)container->entries;
    s64 lastResult = startIndex;  // src: GUESS (low)
    clib::BSTArray<void>* elem = base + startIndex;  // src: GUESS (medium) (elements are 0x18-byte BSTArrays: freed with the BSTArray helpers)
    if (count) {
        s64 remaining = count;  // src: GUESS (high)
        do {
            if (elem->data) {
                BSTArrayHeapAllocator_Deallocate(elem);
                elem->size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&elem->size);
            lastResult = ((s64(*)(void*))BSTArrayHeapAllocator_dtor)(elem);
            ++elem;
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}
