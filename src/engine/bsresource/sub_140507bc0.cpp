// name: BSResource::DeallocateWithMode  // src: GUESS (confidence: low) (sets TLS slot 0xC around MemoryManager::Deallocate)
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140507bc0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140507bc0_block;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

extern "C" void sub_140507bc0(Opaque_140507bc0_block* block /* src: GUESS (medium) */) {
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (low) (index into TLS array)
    // Per-thread slot at TLS block + 0x768 holds the current allocation mode.
    int* allocMode = (int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium) (TLS slot address)
    int savedMode = *allocMode;  // src: GUESS (medium) (value restored on exit or throw)
    try {
        *allocMode = 0xC;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, false);
    } catch (...) {
        *allocMode = savedMode;
        throw;
    }
    *allocMode = savedMode;
}
