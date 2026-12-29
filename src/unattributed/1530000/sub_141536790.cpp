// name: AllocateCountedArray  // src: GUESS (confidence: low) (count-prefixed 8-byte element array from MemoryManager, with ctor/dtor iterator and overflow-saturat)
// Allocates a count-prefixed array of 8-byte elements via the MM singleton and runs the element ctor/dtor iterator.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl NiPointer_ctor_7b050(void* p);  // 14017b050
extern "C" void ReleaseRefCountedPtr_473f0(void* p);  // 1401473f0

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" unsigned long long* sub_141536790(unsigned int count /* src: GUESS (medium) */) {
    u64 countWide = count;  // src: GUESS (low)
    u64 mulHi;  // src: GUESS (low)
    // 8-byte elements; saturate on overflow
    unsigned long long dataBytes = _umul128(count, 8, &mulHi);  // src: GUESS (medium)
    if (mulHi)
        dataBytes = 0xFFFFFFFFFFFFFFFFULL;
    u64 allocBytes = dataBytes + 8;  // src: GUESS (medium)
    if (allocBytes < dataBytes)
        allocBytes = 0xFFFFFFFFFFFFFFFFULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned long long* block = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, 0);  // src: GUESS (medium)
    if (!block)
        return nullptr;
    // count prefix stored before the elements
    *block = countWide;
    unsigned long long* elements = block + 1;  // src: GUESS (medium)
    EHVectorConstructorIterator(block + 1, 8, countWide, (void(__cdecl*)(void*))NiPointer_ctor_7b050, (void(__cdecl*)(void*))ReleaseRefCountedPtr_473f0);
    return elements;  // src: GUESS (low)
}
