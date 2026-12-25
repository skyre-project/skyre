// name: BSShadowLight::ClearShadowEntries  // src: GUESS (confidence: medium) (Releases refcounted pointers in each 0xF0-byte entry, optionally frees storage, zeroes size; called )
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_14155d970_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14155d970_entry {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0xE0];
};
static_assert(sizeof(Struct_14155d970_entry) == 0xF0, "Struct_14155d970_entry layout");
}
// Releases refcounted pointers of each 0xF0-byte entry, optionally calls sub_140ce0ed0, zeroes count at +0x10.
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer

namespace {
// Drops one reference; the object is destroyed via vtable slot 1 when the count hits zero.
__forceinline void ReleaseRef(void* refObj /* src: GUESS (medium) */) {
    if (refObj && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
}
}

extern "C" void sub_14155d970(clib::BSTArray<void>* array /* src: GUESS (medium) */, char releaseStorage /* src: GUESS (low) */) {
    if (array->data) {
        unsigned count = array->size;  // src: GUESS (medium)
        if (count) {
            Struct_14155d970_entry* entry = (Struct_14155d970_entry*)((char*)*(void**)array + 0x40);  // src: GUESS (medium)
            size_t remaining = count;  // src: GUESS (medium)
            // Each entry holds two refcounted pointers at +0 and +8.
            do {
                ReleaseRef(entry->unk08);
                ReleaseRef(*(void**)entry);
                ++entry;
                --remaining;
            } while (remaining);
        }
        // Free the backing storage only when the caller asks for it.
        if (releaseStorage)
            BSTArrayHeapAllocator_Deallocate(array);
        array->size = 0;
    }
}
