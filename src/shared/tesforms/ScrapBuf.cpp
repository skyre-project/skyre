// ScrapBuf: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScrapBuf.h
#include "types/ScrapBuf.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct ScrapHeap;
typedef uint64_t u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf_140637750 {
    u64* data;
    char* heap;
    unsigned int cap;
};
}

// sub_140637750  name: ScrapBuf::EnsureCapacity  // src: GUESS (confidence: medium) (frees old scrap-heap block, allocates new one of at least minCap bytes, sets cap)
// sub_140637750: reserves scrap-heap buffer capacity of at least a2 bytes
void ScrapBuf::EnsureCapacity(unsigned int minCap /* src: GUESS (high) */) {
    SKD_FN(140637750);
    ScrapBuf_140637750* buf /* src: GUESS (medium) */ = (ScrapBuf_140637750*)this;
    if (buf->cap < minCap) {
        if (buf->data) {
            ScrapHeap_Deallocate((ScrapHeap*)buf->heap, buf->data);
            buf->data = nullptr;
            buf->heap = nullptr;
        }
        buf->cap = minCap;
        TagScope tag(0x5B);  // src: GUESS (medium) (RAII allocation tag, restored on scope exit)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) (scrap heap handle from manager)
        buf->heap = (char*)heap;
        buf->data = heap->Allocate(minCap, 8);
    }
}
