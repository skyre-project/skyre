// name: BGSMaterialObject_ClearPayloadArray  // src: GUESS (confidence: low) (loops over 16-byte entries freeing each payload via MemoryManager::Deallocate, optionally frees hold)
// sub_140321e60: clear a 16-byte-entry array at [a1] via sub_140cde6a0 (optionally free holder), then zero count at +0x10.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_140321e60_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140321e60_payload;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void sub_140321e60(clib::BSTArray<void>* arr /* src: GUESS (medium) */, bool freeHolder /* src: GUESS (medium) */) {
    void** entry = (void**)arr->data;  // src: GUESS (medium)
    if (entry) {
        unsigned int count = arr->size;  // src: GUESS (medium)
        if (count) {
            size_t remaining = count;  // src: GUESS (medium)
            do {
                // free each entry's payload via MemoryManager::Deallocate
                Opaque_140321e60_payload* payload = (Opaque_140321e60_payload*)*entry;  // src: GUESS (medium)
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(payload, false);
                entry += 2;
                --remaining;
            } while (remaining);
        }
        if (freeHolder)
            BSTArrayHeapAllocator_Deallocate(arr);
        arr->size = 0;
    }
}
