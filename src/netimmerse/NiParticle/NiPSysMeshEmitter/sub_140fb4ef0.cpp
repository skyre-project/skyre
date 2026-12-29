// name: NiTNewInterface<NiPointer<BSTriShape> >::Allocate  // src: FO4_PDB (?Allocate@?$NiTNewInterface@V?$NiPointer@VBSTriShape@@@@@@SAPEAV?$NiPointer@VBSTriShape@@@@I@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.2, 4.4 above the next one)
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char* sub_1402b5ed0(void* p);
extern "C" long long NiPointerRelease_b5fc0(void* smartPtr);  // 1402b5fc0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Elem {
    Elem() { sub_1402b5ed0(this); }
    ~Elem() { NiPointerRelease_b5fc0(this); }
    char data[8];
    static void* operator new[](size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
};
}

// Allocates a count-prefixed array of 8-byte elements via the MM singleton and constructs them.
extern "C" Elem* sub_140fb4ef0(unsigned int elementCount /* src: GUESS (medium) */) {
    return new Elem[elementCount];
}
