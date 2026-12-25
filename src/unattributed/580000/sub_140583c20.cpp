// name: CreateObjectWithMemoryManager  // src: GUESS (confidence: low) (lazy-inits the MemoryManager, allocates 0x38 bytes, then passes the new object and ctx to a construc)
// sub_140583c20: lazy-init MM singleton, allocate 0x38 bytes, and forward to sub_140583c90 (returns 0 on alloc failure).
#include "types/MemoryManager.h"
#include <windows.h>

// Opaque_140583c20_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140583c20_alloc;

// Opaque_140583c20_ctx: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_140583c20_ctx;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* sub_140583c90(void* obj, void* a1);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* sub_140583c20(Opaque_140583c20_ctx* ctx /* src: GUESS (low) */) {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140583c20_alloc* alloc = (Opaque_140583c20_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) 0x38-byte object from MemoryManager
        if (alloc)
            return sub_140583c90(alloc, ctx);
        return nullptr;
    } catch (...) {
        throw;
    }
}
