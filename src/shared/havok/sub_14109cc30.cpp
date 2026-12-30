// name: MemoryManager::AllocTagged0x60  // src: GUESS (confidence: low) (fixed 0x60 size, TLS tag scope, calls MemoryManager::GetThreadScrapHeap)
#include "types/bhkRagdollTemplateData.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
// Lazy-init MM allocate 0x60 bytes under TLS tag 0x3e scope; post-process non-null result.
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (high)
    unsigned old;  // src: GUESS (high)
    TagScope(unsigned* s /* src: GUESS (high) */, unsigned v /* src: GUESS (high) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" bhkRagdollTemplateData* sub_14109cc30() {
    unsigned tlsSlotIndex = g_tls_index;  // src: GUESS (medium)
    unsigned* tagSlot = &((ModuleTlsBlock**)__readgsqword(0x58))[tlsSlotIndex]->memContext;  // src: GUESS (medium)
    TagScope tag(tagSlot, 0x3e);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkRagdollTemplateData* block = (bhkRagdollTemplateData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (block)
        block = block->Construct_14109e070();  // src: GUESS (low)
    return block;  // src: GUESS (low)
}
