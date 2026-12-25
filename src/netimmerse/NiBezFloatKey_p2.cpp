// NiBezFloatKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBezFloatKey.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBezFloatKey.cpp.
#include "types/NiBezFloatKey.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void __cdecl sub_140f8e2e0(void*);
extern "C" void __cdecl EmptyFunction_8e2f0(void*);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {
struct Elem16 {
    char d[16];
    Elem16() { sub_140f8e2e0(this); }
    ~Elem16() { EmptyFunction_8e2f0(this); }
    static void* operator new[](size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    }
    static void operator delete[](void* p) noexcept { (void)p; }
};
}

// sub_140f8de70  name: NiBezFloatKey::CreateArray  // src: FO4_PDB (?CreateArray@NiBezFloatKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 5.5 above the next one)
// sub_140f8de70: allocate count-prefixed array of 16-byte elements via array new (cookie at [0], elements from +8); returns element base or nullptr.
// static
void* NiBezFloatKey::CreateArray(unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f8de70);
    Elem16* elems = new Elem16[count];  // src: GUESS (medium)
    return elems;  // src: GUESS (low)
}
