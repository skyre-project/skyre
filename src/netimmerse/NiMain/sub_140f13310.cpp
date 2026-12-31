// name: AllocRefCountedPtrArray  // src: GUESS (confidence: low) (new[] of 8-byte ctor/dtor elements via MM; dtor releases a volatile refcount)
// Allocates an n-element array of 8-byte non-trivial elements via MM (cookie = count), constructs them; returns data pointer or null.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <new>

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char* sub_140f131c0(void* p);
extern "C" long long NiPointer_Release_131d0(void* objSlot);  // 140f131d0

namespace {
struct Elem {
    char d[8];
    Elem() { sub_140f131c0(this); }
    ~Elem() { NiPointer_Release_131d0(this); }
    static void* operator new[](size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
    }
};
}

extern "C" unsigned long long* sub_140f13310(unsigned int count /* src: GUESS (high) */) {
    Elem* elems = new Elem[count];  // src: GUESS (medium)
    if (!elems)
        return nullptr;
    return (unsigned long long*)elems;
}
