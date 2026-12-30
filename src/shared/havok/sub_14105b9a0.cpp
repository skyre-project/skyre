// name: MemoryManager::AllocTaggedBlock0x40  // src: GUESS (confidence: low) (fixed 0x40 alloc under TLS tag 0x33)
// Sets TLS tag 0x33, lazy-inits MM singleton, allocates 0x40 bytes, post-processes, restores tag.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/bhkRigidBody.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369a278;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    volatile int* slot;
    int old;
    TagScope(volatile int* s) : slot(s), old(*s) { *s = 0x33; }
    ~TagScope() { *slot = old; }
};
}

extern "C" bhkRigidBody* sub_14105b9a0() {
    // Per-thread block resolved from the TLS index; holds the tag slot at +0x768.
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tagScope((volatile int*)&tlsBlock->memContext);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkRigidBody* block = (bhkRigidBody*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
    if (block)
        block = block->Construct_14105c530();  // src: GUESS (low)
    return block;  // src: GUESS (low)
}
