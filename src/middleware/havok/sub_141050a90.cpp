// name: HavokMemory_AlignedAllocate  // src: GUESS (confidence: medium) (allocates through the game's MemoryManager under tag 0x2F with an alignment)
// sub_141050a90: TLS-tagged (0x2f) MemoryManager allocate wrapper with once-init guard.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" void* sub_141050a90(int sizeBytes /* src: GUESS (high) */, unsigned int align /* src: GUESS (medium) */) {
    unsigned long long size = (unsigned long long)(long long)sizeBytes;
    unsigned* slot = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
    unsigned old = *slot;
    *slot = 0x2F;
    void* r;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        r = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, align, true);
    } catch (...) {
        *slot = old;
        throw;
    }
    *slot = old;
    return r;
}
