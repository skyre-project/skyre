// name: GStringBuffer::Reserve  // src: SCALEFORM_SDK (identical code 1.000; declared void GStringBuffer::Reserve(unsigned __int64))
#include "types/GStringBuffer.h"
#include <stddef.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cff2e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cff2e0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140cff2e0_self) == 0x30, "Struct_140cff2e0_self layout");
}

// Aligned-size reallocation helper: if size >= self->+0x10, rounds size up to self->+0x18 alignment and reallocates via the global allocator (existing ptr) or the sub-allocator at +0x28 (no ptr).
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140cff2e0(GStringBuffer* self, unsigned long long size /* src: GUESS (medium) */) {
    if (size < (unsigned long long)self->BufferSize)
        return;
    // +0x18 is typed void* in the header but is read here as an integer alignment.
    unsigned long long align = self->GrowSize;  // src: GUESS (medium)
    char* buffer = (char*)(int64_t)self->pData;  // src: GUESS (medium)
    unsigned long long alignedSize = (align + size) & ~(align - 1);  // src: GUESS (medium)
    self->BufferSize = alignedSize;
    if (buffer) {
        *(void**)(int64_t*)&self->pData = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, buffer, alignedSize);
    } else {
        void* subAllocator = ((void*)(int64_t)self->pHeap);  // src: GUESS (medium)
        *(void**)(int64_t*)&self->pData = (*(void* (**)(void*, unsigned long long, int))(*(char**)subAllocator + 0x50))(subAllocator, alignedSize, 0);
    }
}
