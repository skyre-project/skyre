// name: AllocHavokObject  // src: GUESS (confidence: low) (Allocates 0x60 bytes via MM singleton under a tag scope, then post-processes the block)
// Sets TLS+0x768 tag to 0x3E for the scope, lazily inits the MM singleton, allocates 0x60 bytes and post-processes the result.
#include "types/bhkRagdollTemplateData.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
    int* slot;  // src: GUESS (high)
    int old;  // src: GUESS (medium)
    __forceinline TagScope(int* s /* src: GUESS (high) */) : slot(s), old(*s) { *s = 0x3E; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" bhkRagdollTemplateData* sub_14109de30() {
    TagScope scope((int*)((*((char**)__readgsqword(0x58) + g_tls_index)) + 0x768));  // src: GUESS (medium) RAII tag around the allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkRagdollTemplateData* block = (bhkRagdollTemplateData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium) 0x60-byte allocation
    if (block)
        block = block->Construct_14109e070();  // src: GUESS (low)
    return block;  // src: GUESS (low)
}
