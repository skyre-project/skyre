// name: FormArray_ReleaseGlobalEntries  // src: GUESS (confidence: low) (loops over global array releasing entries, zeroes count and holder, then tail-calls a flag-1 routine)
// Walks the global slot array, releases each entry, resets the holder, then tail-calls sub_14057e940(1).

// Opaque_14057ebe0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14057ebe0_owner;
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char BSTArray_BSFixedString_assign(void* self, void* holder);  // 140581c10
extern "C" void MarketplaceMenu_Start(int flag);  // 14057e940
extern "C" void* DAT_143210e18;
extern "C" unsigned int DAT_143210e28;

extern "C" void sub_14057ebe0(Opaque_14057ebe0_owner* owner /* src: GUESS (low) */) {
    void** entries = (void**)g_FormArray_ReleaseGlobalEntries_BSTArrayHeapAllocator;  // src: GUESS (medium)
    if (entries) {
        unsigned int count = g_FormArray_ReleaseGlobalEntries_BSTArrayBase;  // src: GUESS (medium)
        if (count) {
            // release each slot entry in the global array
            do {
                BSFixedString_Release(entries);
                entries++;
            } while (--count);
        }
        BSTArrayHeapAllocator_Deallocate(&g_FormArray_ReleaseGlobalEntries_BSTArrayHeapAllocator);
        g_FormArray_ReleaseGlobalEntries_BSTArrayBase = 0;
    }
    BSTArray_BSFixedString_assign(owner, &g_FormArray_ReleaseGlobalEntries_BSTArrayHeapAllocator);
    return MarketplaceMenu_Start(1);
}
