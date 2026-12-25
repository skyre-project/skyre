// name: BSTArray_FreeElementsAndClear  // src: GUESS (confidence: low) (loops over array pointers calling MM Deallocate, then optionally frees holder and zeroes count)
// sub_14061ff70: cloned from sub_14061f8c0 (same instruction shape; address references re-pointed by shapeclone.py)
// Frees each pointer in the array at a1 (count +0x10) via the MM singleton after a lazy once-init, then optionally calls sub_140ce0ed0 and zeroes the count.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_14061ff70_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14061ff70_ptr;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void sub_14061ff70(clib::BSTArray<void>* array /* src: GUESS (medium) */, bool releaseHolder /* src: GUESS (low) */) {
    try {
        unsigned n = array->size;
        if (n) {
            void** cur = (void**)array->data;  // src: GUESS (medium)
            void** end = cur + n;  // src: GUESS (medium)
            if (cur != end) {
                do {
                    Opaque_14061ff70_ptr* ptr = (Opaque_14061ff70_ptr*)*cur;  // src: GUESS (medium)
                    // lazy-init the MM singleton once
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
                    ++cur;
                } while (cur != end);
            }
        }
        if (array->data) {
            if (releaseHolder)
                BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
        }
    } catch (...) {
        throw;
    }
}
