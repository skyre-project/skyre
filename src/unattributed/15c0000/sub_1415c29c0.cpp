// name: ClearPendingObjectQueue  // src: GUESS (confidence: low) (releases pending slot, destroys range [ad70,ad78, resets tail to start, returns base)
// Clears the global pending-object slot, releases the previous object via sub_14010bd30, runs sub_140117ce0 over the [ad70, ad78) range, and resets the tail pointer.
#include "global_names.h"  // global names
struct Opaque_1415c29c0_pendingObject;
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void ReleaseRecordBlockRange(void* first, void* last);  // 140117ce0
extern "C" void* DAT_14369ad70;
extern "C" void* DAT_14369ad78;
extern "C" void* DAT_14369ad88;
extern "C" void* DAT_14369ad90;

extern "C" void* sub_1415c29c0() {
    Opaque_1415c29c0_pendingObject* pendingObject = (Opaque_1415c29c0_pendingObject*)(g_MemoryManager_Shutdown_bb9b0_ptr_2);  // src: GUESS (medium) previous value of the pending-object slot
    g_MemoryManager_Shutdown_bb9b0_ptr = 0;
    g_MemoryManager_Shutdown_bb9b0_ptr_2 = 0;
    if (pendingObject)
        SharedPtrControlBlock_Decref(pendingObject);
    ReleaseRecordBlockRange(g_MenuGlobals_FreeStaticBuffer_vector, g_ClearStaticPointerRange_ptr);
    g_ClearStaticPointerRange_ptr = g_MenuGlobals_FreeStaticBuffer_vector;
    return g_MenuGlobals_FreeStaticBuffer_vector;
}
