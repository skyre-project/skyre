// name: AllocCountPrefixedArray  // src: GUESS (confidence: medium) (allocates count*8 bytes plus prefix from MM, stores count, then calls ctor/dtor array-init helper)
// Allocates a count-prefixed array of `count` 8-byte slots from the MM, stores the count, and runs the element ctor/dtor registration; returns the element base.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void __cdecl ctor_140fb46e0(void* p);
extern "C" void __cdecl dtor_140fb46f0(void* p);

extern "C" void* sub_140fb4fb0(unsigned int count /* src: GUESS (high) */) {
    u64 n = count;  // src: GUESS (high)
    u64 hi;  // src: GUESS (medium) high half of the 128-bit product
    unsigned long long lo = _umul128(n, 8ULL, &hi);  // src: GUESS (medium) low half of the product
    u64 sz = hi ? ~0ULL : lo;  // src: GUESS (medium) byte size, saturated on overflow
    unsigned long long total = sz + 8;  // src: GUESS (medium) size plus the count prefix
    if (total < sz)
        total = ~0ULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned long long* prefix = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, total, 0, 0);  // src: GUESS (medium) allocation with count prefix
    if (!prefix)
        return nullptr;
    *prefix = n;
    void* elements = prefix + 1;  // src: GUESS (high) element base after the prefix
    EHVectorConstructorIterator(elements, 8, n, ctor_140fb46e0, dtor_140fb46f0);  // src: GUESS (low)
    return elements;  // src: GUESS (low)
}
