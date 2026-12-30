// name: MemoryManager::ShutdownRegisteredEntries  // src: GUESS (confidence: low) (loops over a global 16-byte entry table calling release callbacks, resets count, then frees a global)
// sub_1415d3cd0: clear registered entry table (call each non-null slot's release), reset count, then release the ACB8 object.
#include "global_names.h"  // global names

namespace {
// Struct_1415d3cd0_DAT_14369acf8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d3cd0_DAT_14369acf8 {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d3cd0_DAT_14369acf8) == 0x10, "Struct_1415d3cd0_DAT_14369acf8 layout");
}

// Opaque_1415d3cd0_entryTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d3cd0_entryTable;
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void UIPageManager_dtor(void* p);  // 1415f0480

extern "C" void* DAT_14369acf8;
extern "C" unsigned int DAT_14369ad08;
extern "C" void* DAT_14369acb8;

extern "C" void sub_1415d3cd0() {
    Opaque_1415d3cd0_entryTable* entryTable = (Opaque_1415d3cd0_entryTable*)g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator;  // src: GUESS (medium) global entry table object
    if (entryTable) {
        unsigned int entryCount = g_MemoryManager_Shutdown_bb9b0_BSTArrayBase;  // src: GUESS (medium) number of entries in table
        if (entryCount) {
            // Each entry is 16 bytes; the callback pointer sits at offset 8.
            void** slot = &((Struct_1415d3cd0_DAT_14369acf8*)g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator)->controlBlock;  // src: GUESS (medium) first entry callback slot
            unsigned int remaining = entryCount;  // src: GUESS (high) loop counter
            do {
                if (*slot)
                    SharedPtrControlBlock_Decref(*slot);
                slot += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator);
        g_MemoryManager_Shutdown_bb9b0_BSTArrayBase = 0;
    }
    void* acb8Object = g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (medium) ACB8 object to release
    if (acb8Object) {
        UIPageManager_dtor(acb8Object);
        operator_delete_sized(acb8Object, 0xe8);
    }
    g_MemoryManager_Shutdown_bb9b0_pGlobalMgr = 0;
}
