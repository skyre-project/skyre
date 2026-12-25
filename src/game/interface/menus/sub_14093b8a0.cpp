// name: ClearEntryArray  // src: GUESS (confidence: low) (loops destroying 0x20-byte elements, frees buffer via sub_140ce0ed0, zeroes count at +0x10)
// sub_14093b8a0: clear array of 0x20-byte elements at *a1 (count at +0x10), then call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
struct BSStringPool__Entry;
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_14093b8a0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        unsigned int* entryCount = &holder->size;  // src: GUESS (high)
        char* entry = (char*)holder->data;  // src: GUESS (medium)
        if (entry) {
            // Each 0x20-byte entry holds two fixed-string fields that are released before the buffer is freed.
            if (*entryCount) {
                unsigned int remaining = *entryCount;  // src: GUESS (medium)
                do {
                    BSFixedString_Release(entry + 8);
                    BSFixedString_Release(entry);
                    entry += 0x20;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(holder);
            *entryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(entryCount);
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
