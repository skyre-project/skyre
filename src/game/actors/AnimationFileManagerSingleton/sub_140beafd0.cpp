// name: AnimationFileManagerSingleton::ClearFileEntries  // src: GUESS (confidence: low) (releases each array element then resets count to zero; called from the singleton's destructor)
// sub_140beafd0: if array at a1[0] is set, release each element (count at +0x10), reset count, then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(void* p);  // 140bebc80: LoadedAnimation::Release
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140beafd0(clib::BSTArray<void>* self /* src: GUESS (low) */) {
    void** elements = (void**)self->data;  // src: GUESS (medium) array base at +0x0
    unsigned* count = &self->size;  // src: GUESS (medium) element count at +0x10
    if (self->data) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium) loop counter
            do {
                BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(*elements);
                elements++;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    return ((long long (*)(void**))BSTArrayHeapAllocator_dtor)((void**)self);
}
