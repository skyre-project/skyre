// name: ReleaseGlobalBuffers  // src: GUESS (confidence: low) (nulls two global pointers and paired counters, then frees each old pointer via sub_14010bd30)
// sub_1415e1fb0: swap-out and release two global pointers (DAT_14369ae38/ae28) via sub_14010bd30.
#include "global_names.h"  // global names

// Opaque_1415bb9b0_lastPtrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb9b0_lastPtrA;

// Opaque_1415bb9b0_lastPtrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb9b0_lastPtrB;
extern "C" void SharedPtrControlBlock_Decref(void* object /* src: GUESS (low) */);  // 14010bd30
extern "C" void* DAT_14369ae38;
extern "C" void* DAT_14369ae28;
extern "C" long long DAT_14369ae30;
extern "C" long long DAT_14369ae20;

extern "C" void sub_1415e1fb0() {
    // Clear each global before releasing its old pointer.
    Opaque_1415bb9b0_lastPtrA* pendingA = (Opaque_1415bb9b0_lastPtrA*)g_MemoryManager_Shutdown_bb9b0_ptr_6;  // src: GUESS (low)
    g_MemoryManager_Shutdown_bb9b0_ptr_5 = 0;
    g_MemoryManager_Shutdown_bb9b0_ptr_6 = 0;
    if (pendingA) SharedPtrControlBlock_Decref(pendingA);
    Opaque_1415bb9b0_lastPtrB* pendingB = (Opaque_1415bb9b0_lastPtrB*)g_MemoryManager_Shutdown_bb9b0_ptr_4;  // src: GUESS (low)
    g_MemoryManager_Shutdown_bb9b0_ptr_3 = 0;
    g_MemoryManager_Shutdown_bb9b0_ptr_4 = 0;
    if (pendingB) SharedPtrControlBlock_Decref(pendingB);
}
