// name: CreateCountedArray  // src: GUESS (confidence: medium) (allocates count*8 plus 8-byte header, stores count, runs ctor/dtor array helper, returns payload)
// Allocates a counted array of `count` 8-byte elements (count stored at +0), constructs it, returns data pointer.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140ee9880_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee9880_block {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee9880_block) == 0x10, "Struct_140ee9880_block layout");
}

extern "C" void* BSFixedString_ctor_9a7d0(void* p);  // 14019a7d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* sub_140ee9880(unsigned int count /* src: GUESS (medium) */) {
    u64 count64 = count;  // src: GUESS (medium) element count widened to 64 bits
    u64 mulHigh;  // src: GUESS (medium) high half of count * 8
    unsigned long long mulLow = _umul128(count, 8ULL, &mulHigh);
    u64 byteSize = mulHigh ? 0xFFFFFFFFFFFFFFFFULL : mulLow;  // src: GUESS (medium) saturates on overflow
    u64 allocSize = byteSize + 8;  // src: GUESS (medium) 8-byte count header plus payload
    if (allocSize < byteSize)
        allocSize = 0xFFFFFFFFFFFFFFFFULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140ee9880_block* block = (Struct_140ee9880_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium) raw allocation
    if (!block)
        return 0;
    block->count = count64;
    void* data = &block->entries;  // src: GUESS (high) payload starts after the count header
    EHVectorConstructorIterator(data, 8, count64, (void(__cdecl*)(void*)) & BSFixedString_ctor_9a7d0, &BSFixedString_Release);  // src: GUESS (low)
    return data;  // src: GUESS (low)
}
