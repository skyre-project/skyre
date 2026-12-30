// name: MenuEntryArray_Shutdown  // src: GUESS (confidence: low) (walks a 16-byte-stride global array freeing pointers at offset 8, then resets count and tears down t)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14173bcb0_DAT_14369ad98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14173bcb0_DAT_14369ad98 {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14173bcb0_DAT_14369ad98) == 0x10, "Struct_14173bcb0_DAT_14369ad98 layout");
}
// Tears down the global pointer array (non-null entries freed via sub_14010bd30), resets count, then runs the trailing cleanup calls.
extern "C" void* DAT_14369ad98;
extern "C" unsigned int DAT_14369ada8;

extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14173bcb0() {
    void** entry;  // src: GUESS (medium) pointer-array slot being walked
    u64 remaining;  // src: GUESS (medium) entries left to visit
    if (g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator) {
        if (g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3) {
            // Entries are 16 bytes wide; the pointer of interest sits at offset 8.
            entry = &((Struct_14173bcb0_DAT_14369ad98*)g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator)->controlBlock;
            remaining = g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3;
            do {
                if (*entry)
                    SharedPtrControlBlock_Decref(*entry);
                entry += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator);
        g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3);
    BSTArrayHeapAllocator_dtor(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator);
}
