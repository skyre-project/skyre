// name: bhkConvexTransformShape::Create  // src: GUESS (confidence: low) (allocates 0x28 bytes from MemoryManager under a tag, then post-processes the block)
// Sets TLS tag 0x35 around a once-guarded 0x28-byte MM allocation, then post-processes the result.
#include "types/MemoryManager.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/bhkConvexTransformShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    // Restores the previous TLS tag when the scope exits.
    ~TagScope() { *slot = old; }
};
}

extern "C" bhkConvexTransformShape* sub_1410accb0() {
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    unsigned* tagSlot = &((ModuleTlsBlock**)__readgsqword(0x58))[tlsIndex]->memContext;  // src: GUESS (medium)
    TagScope tag(tagSlot, 0x35);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConvexTransformShape* allocation = (bhkConvexTransformShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (allocation)
        allocation = allocation->Construct();  // src: GUESS (low)
    return allocation;  // src: GUESS (low)
}
