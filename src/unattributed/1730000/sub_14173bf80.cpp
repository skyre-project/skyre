// name: ShutdownHandlerTable  // src: GUESS (confidence: low) (iterates a 0x10-stride handler table calling a per-entry routine, then clears count and finalizes th)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14173bf80_DAT_14369ae50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14173bf80_DAT_14369ae50 {
    unsigned char _pad_0[0x8];
    unsigned char handler[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14173bf80_DAT_14369ae50) == 0x10, "Struct_14173bf80_DAT_14369ae50 layout");
}
// sub_14173bf80: drain the 0x10-stride handler table at DAT_14369ae50 (count DAT_14369ae60), then finalize.

// Opaque_14173bf80_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14173bf80_handler;
extern "C" void* DAT_14369ae50;
extern "C" unsigned int DAT_14369ae60;

extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14173bf80() {
    try {
        if (g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator) {
            u64 remaining = g_MemoryManager_ShutdownGlobalRegistry_BSTArrayBase;  // src: GUESS (medium) entry count
            if (remaining) {
                // Each table entry is 0x10 bytes; the handler pointer sits at offset 8.
                char* entry = (char*)((Struct_14173bf80_DAT_14369ae50*)g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator)->handler;  // src: GUESS (medium) current table entry
                do {
                    Opaque_14173bf80_handler* handler = (Opaque_14173bf80_handler*)*(void**)entry;  // src: GUESS (medium) handler object
                    if (handler)
                        SharedPtrControlBlock_Decref(handler);
                    entry += 0x10;
                    remaining--;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator);
            g_MemoryManager_ShutdownGlobalRegistry_BSTArrayBase = 0;
            BSTArrayBase_dtor_e0ca0(&g_MemoryManager_ShutdownGlobalRegistry_BSTArrayBase);
        }
        BSTArrayHeapAllocator_dtor(&g_MarketplaceEventHandler_RegisterHandlers_BSTArrayHeapAllocator);
    } catch (...) {
        throw;
    }
}
