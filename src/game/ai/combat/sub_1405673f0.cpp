// name: Combat_ReleaseGlobalTables  // src: GUESS (confidence: low) (frees a global pointer array element-by-element, then two extra globals, via MemoryManager::Dealloca)
// sub_1405673f0: loop-dispatch over pointer table, then two tail entries, each via sub_140cde6a0 with lazy-once guard
// sub_140cde6a0 is MemoryManager::Deallocate (comment only; the name stays as an address)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_1405673f0_firstEntry;

// Opaque_1405673f0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405673f0_entry;

// Opaque_1405673f0_tailEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405673f0_tailEntry;

extern "C" unsigned int DAT_143204988;
extern "C" void** DAT_143204990;
extern "C" void* DAT_143204998;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1405673f0() {
    try {
        for (unsigned int idx = 0; idx < g_InitCollisionPairDispatchTable_int; ++idx) {  // src: GUESS (high)
            Opaque_1405673f0_entry* entry = (Opaque_1405673f0_entry*)g_pDispatchFn[idx];  // src: GUESS (medium)
            // lazy-once init guard before each release
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        }
        Opaque_1405673f0_firstEntry* firstEntry = (Opaque_1405673f0_firstEntry*)g_pDispatchFn;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(firstEntry, false);
        Opaque_1405673f0_tailEntry* tailEntry = (Opaque_1405673f0_tailEntry*)g_InitCollisionPairDispatchTable_ptr;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(tailEntry, false);
    } catch (...) {
        throw;
    }
}
