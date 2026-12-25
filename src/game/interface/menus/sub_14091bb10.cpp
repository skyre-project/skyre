// name: ReleaseOwnedEntries  // src: GUESS (confidence: medium) (loops over count-bearing pointer array, frees each owned item via sub_1415a743c, zeroes count, then )
// sub_14091bb10: release loop over 16-byte-stride owned-pointer array at a1[0] (count at +0x10), then tail-call sub_140ce0f30.
#include "types/_nested.h"

// Opaque_14091bb10_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091bb10_item;
struct Owner;
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_14091bb10(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    void** entries = (void**)holder->data;  // src: GUESS (medium)
    unsigned* countPtr = &holder->size;  // src: GUESS (medium)
    if (entries) {
        if (*countPtr) {
            unsigned long long remaining = *countPtr;  // src: GUESS (high)
            do {
                Opaque_14091bb10_item* item = (Opaque_14091bb10_item*)*entries;  // src: GUESS (medium)
                if (item) {
                    InventoryEntryData_dtor(item);  // destroys the owned entry before freeing its storage
                    operator_delete_sized(item, 0x18);
                }
                entries += 2;  // entries are 16 bytes apart; the owned pointer is the first slot
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);  // frees the backing buffer
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    BSTArrayHeapAllocator_dtor(holder);
}
