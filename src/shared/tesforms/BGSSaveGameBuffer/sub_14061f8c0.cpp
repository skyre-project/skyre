// name: FreeArrayElements  // src: GUESS (confidence: medium) (loops over array elements calling MemoryManager::Deallocate, then zeroes the count; not clearly a BG)
// Frees each pointer in the array at a1 (count +0x10) via the MM singleton after a lazy once-init, then optionally calls sub_140ce0ed0 and zeroes the count.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_14061f8c0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14061f8c0_ptr;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void sub_14061f8c0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, bool releaseHolder /* src: GUESS (low) */) {
    try {
        unsigned count = arr->size;  // src: GUESS (high) element count at +0x10
        if (count) {
            void** cur = (void**)arr->data;  // src: GUESS (medium) iterator over element pointers
            void** end = cur + count;  // src: GUESS (medium) one past last element
            if (cur != end) {
                do {
                    Opaque_14061f8c0_ptr* ptr = (Opaque_14061f8c0_ptr*)*cur;  // src: GUESS (medium) element being freed
                    MemoryManager::Instance().Deallocate(ptr, false);
                    ++cur;
                } while (cur != end);
            }
        }
        if (arr->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer; it takes the array's buffer holder
            if (releaseHolder)
                BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
        }
    } catch (...) {
        throw;
    }
}
