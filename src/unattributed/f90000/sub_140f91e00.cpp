// name: NiStepBoolKey::AllocateKeyArray  // src: GUESS (confidence: medium) (allocates count header plus 8-byte keys, constructs each via ctor iterator, returns key array)
// sub_140f91e00: NiStepBoolKey array alloc (key table 7, DAT_14331e580[bool * 6 + STEP]): count header + count 8-byte keys from
// the MemoryManager, each constructed by sub_140f920e0 (eh vector constructor iterator). Retail asm; draft fk04.
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_array_sized(void* block);  // 1415a7f50: operator delete[]
extern "C" char* ReturnArgument_920e0(char* a /* src: GUESS (low) */);  // 140f920e0
extern "C" void EmptyFunction_920f0(void* a /* src: GUESS (low) */);  // 140f920f0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */, void(__cdecl* ctor)(void*) /* src: GUESS (medium) */, void(__cdecl* dtor)(void*) /* src: GUESS (medium) */);  // 1415a7fc4

namespace {
struct Elem {
    void* p;
    __forceinline Elem() { ReturnArgument_920e0((char*)this); }
    __forceinline ~Elem() { EmptyFunction_920f0(this); }
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete[](void* p) { operator_delete_array_sized(p); }
};
}

// Allocates a count header followed by count 8-byte keys; returns the key array (after the header).
extern "C" void* sub_140f91e00(unsigned int elemCount /* src: GUESS (medium) */) {
    unsigned long long count64 = elemCount;  // src: GUESS (medium) widened copy of the count
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    u64 hi = 0;  // src: GUESS (low) unused upper half, kept for the codegen
    u64 byteCount = 8ULL * count64;  // src: GUESS (medium) 8 bytes per key
    if ((count64 >> 61) != 0)  // overflow guard: saturate on multiply overflow
        byteCount = ~0ULL;
    unsigned __int64 allocSize = byteCount + 8ULL;  // src: GUESS (medium) plus the header
    if (allocSize < byteCount)
        allocSize = ~0ULL;
    unsigned long long* header = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
    if (!header)
        return nullptr;
    *header = count64;
    void* elements = header + 1;  // src: GUESS (medium) keys start right after the header
    EHVectorConstructorIterator(elements, 8, count64, (void(__cdecl*)(void*)) & ReturnArgument_920e0, &EmptyFunction_920f0);  // src: GUESS (low)
    return elements;  // src: GUESS (low)
}
