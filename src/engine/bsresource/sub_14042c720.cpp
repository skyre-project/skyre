// name: BSResource_FreeBlock  // src: GUESS (confidence: medium) (frees the block via MemoryManager::Deallocate under a temporary TLS tag, with lazy one-time init)
// Sets TLS tag word (+0x768) to 0xC around a call to sub_140cde6a0 on the global MM object at DAT_14369a810.
#include "types/Struct_1404297f0.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium) (TLS tag word address)
    int old;  // src: GUESS (medium) (saved tag value, restored on scope exit)
    TagScope() {
        slot = (int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0xC;
    }
    ~TagScope() { *slot = old; }
};
}

// Frees the block passed in while the MM tag is set; the first call lazily runs a one-time init.
extern "C" void sub_14042c720(Struct_1404297f0* block /* src: GUESS (low) */) {
    TagScope tag;  // src: GUESS (medium) (RAII guard for the TLS tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}
