// BGSSaveLoadScrapBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadScrapBuffer.h
#include "types/BGSSaveLoadScrapBuffer.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
namespace {
}
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;
}

// sub_140638080  name: BGSSaveLoadScrapBuffer::AllocateBuffer  // src: FO4_PDB (BGSSaveLoadScrapBuffer::AllocateBuffer, grow rv6 G1)
// Sets TLS tag word to 0x5B around a once-initialised allocator call; stores the result pair into the object.
unsigned long long* BGSSaveLoadScrapBuffer::AllocateBuffer(unsigned int allocSize /* src: GUESS (low) */) {
    SKD_FN(140638080);
    BGSSaveLoadScrapBuffer* owner /* src: GUESS (low) */ = this;
    try {
        owner->size = allocSize;
        unsigned* tag = &tls_memContext;  // src: GUESS (medium)
        unsigned previousTag = *tag;  // src: GUESS (medium)
        *tag = 0x5B;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        owner->scrapHeap = heap;
        unsigned long long* block = heap->Allocate((unsigned long long)allocSize, 8);  // src: GUESS (low)
        owner->buffer = block;
        *tag = previousTag;
        return block;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
