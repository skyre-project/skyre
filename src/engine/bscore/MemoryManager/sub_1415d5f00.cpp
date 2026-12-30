// name: ReadPngHeaderInfo  // src: GUESS (confidence: medium) (calls a parse routine with scan/comp args, copies width/height/comp into out-params, then frees thre)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415d5f00: check/unpack header fields from a1 into out-params, then release three held buffers via mm allocator
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415d5f00_rcx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415d5f00_rcx {
    int width;                          // 00  src: GUESS (medium)
    int height;                          // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int components;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d5f00_rcx) == 0x10, "Struct_1415d5f00_rcx layout");
}

struct Png;
extern "C" int stbi_parse_png_file(void* z, int scan, int req_comp);  // 1415d6020
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1415d5f00(MemoryManager* self, int* out /* src: GUESS (medium) */, int* height /* src: GUESS (low) */, int* components /* src: GUESS (low) */) {
    long long heap = 0;
    if (stbi_parse_png_file(self, (int)(intptr_t)out, (int)(intptr_t)height)) {
        Struct_1415d5f00_rcx* rcx = (Struct_1415d5f00_rcx*)*(char**)self;
        heap = ((long long)self->heapsByContext[0]);
        self->heapsByContext[0] = nullptr;
        *out = rcx->width;
        *height = rcx->height;
        if (components)
            *components = rcx->components;
    }
    void* staleHeap = self->heapsByContext[0];
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(staleHeap, 0);
    bool initialized = MemoryManager_Instance_uiinitFence == 2;
    void* allowOtherContextAllocs = self->allowOtherContextAllocs;
    *(void**)((char*)self + offsetof(MemoryManager, heapsByContext[0])) = 0;
    if (!initialized)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(allowOtherContextAllocs, 0);
    initialized = MemoryManager_Instance_uiinitFence == 2;
    void* heaps = self->heaps;
    self->allowOtherContextAllocs = 0;
    if (!initialized)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(heaps, 0);
    self->heaps = nullptr;
    return heap;
}
