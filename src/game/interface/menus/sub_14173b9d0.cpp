// name: ReleaseMenuEntryTable  // src: GUESS (confidence: low) (walks 16-byte entries freeing non-null ptr at +8, then resets count and table to zero)
// Walks a table of 16-byte entries (non-null ptr at +8 each), frees via callees, then clears count.
#include "global_names.h"  // global names

namespace {
// Struct_14173b9d0_DAT_14369ad20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14173b9d0_DAT_14369ad20 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14173b9d0_DAT_14369ad20) == 0x10, "Struct_14173b9d0_DAT_14369ad20 layout");
}
extern "C" void* DAT_14369ad20;
extern "C" unsigned int DAT_14369ad30;
extern "C" void SharedPtrControlBlock_Decref(void* param /* src: GUESS (low) shared ptr target to release */);  // 14010bd30: SharedPtrControlBlock_Decref
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (medium) table buffer holder */);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14173b9d0() {
    try {
        if (g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator) {
            if (g_ShutdownRegistry_BSTArrayBase) {
                void** entry = &((Struct_14173b9d0_DAT_14369ad20*)g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator)->unk08;  // src: GUESS (medium) pointer to the ptr slot of the current entry
                unsigned int remaining = g_ShutdownRegistry_BSTArrayBase;  // src: GUESS (medium) entry count still to visit
                do {
                    if (*entry)
                        SharedPtrControlBlock_Decref(*entry);
                    entry += 2;  // 16-byte stride
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator);
            g_ShutdownRegistry_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0(&g_ShutdownRegistry_BSTArrayBase);
        BSTArrayHeapAllocator_dtor(&g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator);
    } catch (...) {
        throw;
    }
}
