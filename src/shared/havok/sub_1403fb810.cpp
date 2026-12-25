// name: AllocCountedArray8  // src: GUESS (confidence: medium) (allocates count header plus 8-byte elements, saturating size, then runs ctor iterator)
// Allocates a counted array of n 8-byte elements (count at +0, elements from +8), runs the element ctor iterator.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl sub_1403fb380(void* p);
extern "C" void __cdecl ReleaseRefCountedSlot_b5ff0(void* p);  // 1402b5ff0

extern "C" unsigned long long* sub_1403fb810(unsigned int count /* src: GUESS (high) */) {
    u64 count64 = count;  // src: GUESS (medium) widened element count
    u64 hi;
    unsigned long long byteSize = _umul128(count64, 8ULL, &hi);  // count * sizeof(element)
    if (hi) byteSize = 0xFFFFFFFFFFFFFFFFULL;  // saturate on overflow
    u64 totalSize = byteSize + 8;  // +8 for the count header
    if (totalSize < byteSize) totalSize = 0xFFFFFFFFFFFFFFFFULL;  // saturate on overflow
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time memory manager init
    unsigned long long* block = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, totalSize, 0, 0);  // src: GUESS (medium) allocated block
    if (!block)
        return nullptr;
    *block = count64;  // store element count at +0
    unsigned long long* elements = block + 1;  // src: GUESS (high) elements start after header
    EHVectorConstructorIterator(block + 1, 8, count64, sub_1403fb380, ReleaseRefCountedSlot_b5ff0);
    return elements;  // src: GUESS (low)
}
