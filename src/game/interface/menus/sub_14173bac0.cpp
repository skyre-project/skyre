// name: MenuManager::ShutdownMenuTable  // src: GUESS (confidence: low) (releases each 0x10-byte entry's object at offset 8, then frees and resets the global table and count)
// sub_14173bac0: tears down the DAT_14369ad58 table (release each entry, reset count, finalize).
#include "global_names.h"  // global names

namespace {
// Struct_14173bac0_DAT_14369ad58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14173bac0_DAT_14369ad58 {
    unsigned char _pad_0[0x8];
    unsigned char controlBlock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14173bac0_DAT_14369ad58) == 0x10, "Struct_14173bac0_DAT_14369ad58 layout");
}
extern "C" void* DAT_14369ad58;
extern "C" unsigned DAT_14369ad68;

extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// body: MUDCRAB (bscore/PairArray_173b9d0.cpp)
extern "C" void sub_14173bac0() throw(...) {
    try {
        if (g_EventRegistry_Reinit_BSTArrayHeapAllocator) {
            unsigned entryCount = g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2;  // src: GUESS (medium)
            if (entryCount) {
                // Each entry is 0x10 bytes; the object pointer sits at offset 8.
                char* entry = (char*)((Struct_14173bac0_DAT_14369ad58*)g_EventRegistry_Reinit_BSTArrayHeapAllocator)->controlBlock;  // src: GUESS (medium)
                unsigned long long remaining = entryCount;  // src: GUESS (high)
                do {
                    if (*(void**)entry)
                        SharedPtrControlBlock_Decref(*(void**)entry);
                    entry += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&g_EventRegistry_Reinit_BSTArrayHeapAllocator);
            g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2);
        BSTArrayHeapAllocator_dtor(&g_EventRegistry_Reinit_BSTArrayHeapAllocator);
    } catch (...) {
        throw;
    }
}
