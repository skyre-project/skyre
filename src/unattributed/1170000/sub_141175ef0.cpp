// name: MemoryManager_DeallocateWithTLSMode  // src: GUESS (confidence: medium) (saves TLS+0x768 flag, sets 0xC, calls MemoryManager::Deallocate, restores flag)
// sub_141175ef0: sets TLS+0x768 to 0xC around a call to sub_140cde6a0 on DAT_14369a810 (restores old value after).
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_141175ef0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141175ef0_block;

// sub_140cde6a0 = MemoryManager::Deallocate (known name, comment only)
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

extern "C" void sub_141175ef0(Opaque_141175ef0_block* block /* src: GUESS (medium) */) {
    try {
        // per-thread TLS block, indexed by DAT_14369a278
        int* tlsFlag = (int*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
        int savedFlag = *tlsFlag;  // src: GUESS (medium)
        *tlsFlag = 0xC;
        // one-time init of the manager, guarded by DAT_14369ac98 == 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, false);
        *tlsFlag = savedFlag;
    } catch (...) {
        throw;
    }
}
