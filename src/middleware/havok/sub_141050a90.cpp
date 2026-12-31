// name: HavokMemory_AlignedAllocate  // src: GUESS (confidence: medium) (allocates through the game's MemoryManager under tag 0x2F with an alignment)
// sub_141050a90: TLS-tagged (0x2f) MemoryManager allocate wrapper with once-init guard.
#include "mem_context.h"
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;

extern "C" void* sub_141050a90(int sizeBytes /* src: GUESS (high) */, unsigned int align /* src: GUESS (medium) */) {
    unsigned long long size = (unsigned long long)(long long)sizeBytes;
    unsigned* slot = &tls_memContext;
    unsigned old = *slot;
    *slot = MC_HAVOK_SYSTEM;
    void* r;
    try {
        r = MemoryManager::Instance().Allocate(size, align, true);
    } catch (...) {
        *slot = old;
        throw;
    }
    *slot = old;
    return r;
}
