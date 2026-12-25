// name: GarbageCollector::ReleaseRefCountedEntries  // src: GUESS (confidence: medium) (decrements each entry's refcount, frees on last ref via BipedAnim::Dtor, then resets count)
// Release refcounted array entries (free on last ref), reset count, tail-call cleanup.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
struct BipedAnim;

extern "C" void BipedAnim_dtor(BipedAnim* self);  // 140217d30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1406501b0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    volatile signed __int32** entries = *(volatile signed __int32***)&array->data;  // src: GUESS (medium)
    unsigned* countField = &array->size;  // src: GUESS (medium) count at +0x10
    if (entries) {
        if (*countField) {
            unsigned remaining = *countField;  // src: GUESS (medium)
            do {
                volatile signed __int32* entry = *entries;  // src: GUESS (medium)
                // Drop one reference; free the entry when the last one goes away.
                if (entry && _InterlockedExchangeAdd((volatile long*)entry, -1) == 1) {
                    BipedAnim_dtor((BipedAnim*)entry);
                    operator_delete_sized((void*)entry, 0x2778);
                }
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *countField = 0;
    }
    BSTArrayBase_dtor_e0ca0(countField);
    BSTArrayHeapAllocator_dtor(array);
}
