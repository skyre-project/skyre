// name: BSTArray_ReleaseRefCountedEntries  // src: GUESS (confidence: medium) (loops over pointer array decrementing refcounts at +8, frees storage, zeroes count, called from a me)
#include "types/CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry.h"
#include "types/_nested.h"
#include <intrin.h>
// Releases an array of refcounted pointers (count at +0x10), frees it, then tail-calls sub_140ce0f30.
#include <windows.h>

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30

extern "C" void sub_14091b9d0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    void** entries = (void**)holder->data;  // src: GUESS (medium)
    unsigned int* count = &holder->size;  // src: GUESS (medium)
    if (entries) {
        if (*count) {
            size_t remaining = *count;  // src: GUESS (high)
            do {
                CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry* entry = (CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry*)*entries;  // src: GUESS (medium) [retyped entry -> CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry: GUESS (confidence: medium), read off the code]
                // Drop one reference; the last release calls the object's virtual destructor.
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                    ((void (*)(void*, int))(*(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry_vtbl**)entry)->__vecDelDtor)(entry, 1);
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(holder);
}
