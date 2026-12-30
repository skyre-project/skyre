// name: AllocateCountedArray8  // src: GUESS (confidence: medium) (allocates count header plus 8-byte elements via MemoryManager, stores count, registers ctor/dtor, re)
// Allocates a counted array of a1 8-byte elements (count header + elements) via the MM, registers ctor/dtor; returns element base.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140ee97c0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee97c0_block {
    unsigned long long elemCount;           // 00  src: GUESS (low)
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee97c0_block) == 0x10, "Struct_140ee97c0_block layout");
}
extern "C" MemoryManager DAT_14369a810;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl NiPointer_ctor(void* p);  // 140edcf70
extern "C" void __cdecl NiPointer_Release_9aef0(void* p);  // 14019aef0

extern "C" void* sub_140ee97c0(unsigned int count /* src: GUESS (high) */) {
    u64 elemCount = count;  // src: GUESS (high) element count widened to 64 bits
    u64 mulHi;  // src: GUESS (high) high half of the 128-bit product
    unsigned long long byteSize = _umul128(elemCount, 8ULL, &mulHi);  // src: GUESS (high) element bytes, saturating on overflow
    if (mulHi)
        byteSize = 0xFFFFFFFFFFFFFFFFULL;
    u64 totalSize = byteSize + 8;  // src: GUESS (high) bytes plus count header
    if (totalSize < byteSize)
        totalSize = 0xFFFFFFFFFFFFFFFFULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140ee97c0_block* block = (Struct_140ee97c0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, totalSize, 0, 0);  // src: GUESS (medium) raw allocation from the MM
    if (!block)
        return 0;
    block->elemCount = elemCount;
    char* elements = (char*)&block->entries;  // src: GUESS (medium) element base after the count header
    EHVectorConstructorIterator(elements, 8, elemCount, NiPointer_ctor, NiPointer_Release_9aef0);  // src: GUESS (low)
    return elements;  // src: GUESS (low)
}
