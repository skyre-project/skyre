// name: AllocRefCountedPtrArray  // src: GUESS (confidence: low) (new[] of 8-byte ctor/dtor elements via MM; dtor releases a volatile refcount)
// Allocates an n-element array of 8-byte non-trivial elements via MM (cookie = count), constructs them; returns data pointer or null.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <new>

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char* sub_140f131c0(void* p);
extern "C" long long NiPointer_Release_131d0(void* a1);  // 140f131d0

namespace {
struct Elem {
    char d[8];
    Elem() { sub_140f131c0(this); }
    ~Elem() { NiPointer_Release_131d0(this); }
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
};
}

extern "C" unsigned long long* sub_140f13310(unsigned int count /* src: GUESS (high) */) {
    Elem* elems = new Elem[count];  // src: GUESS (medium)
    if (!elems)
        return nullptr;
    return (unsigned long long*)elems;
}
