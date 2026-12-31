// NiPSysRadialFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysRadialFieldModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysRadialFieldModifier.cpp.
#include "types/NiPSysRadialFieldModifier.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysFieldModifier;
extern "C" NiPSysFieldModifier* NiPSysFieldModifier_ctor_c12a0(void*);
extern "C" char vtbl_141a66630[];
extern "C" __declspec(thread) unsigned tls_memContext;
#define F(T, o) (*(T*)(d + (o)))
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope() { tls_memContext = old; }
};
struct Obj {
    char d[0x58];
    static void* operator new(size_t n) {
        return MemoryManager::Instance().Allocate(n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiPSysFieldModifier_ctor_c12a0(this);
        // +0x00: vtable pointer for the NiPSysRadialFieldModifier vtbl
        F(void*, 0) = vtbl_141a66630;
        // +0x50: zero-initialised field
        F(unsigned, 0x50) = 0;
    }
};
}

// sub_140fb80d0  name: NiPSysRadialFieldModifier::Create  // src: GUESS (confidence: high) (static factory: sets alloc tag 0x42, allocates 0x58-byte object, runs base ctor and vtable setup, re)
// sub_140fb80d0: NiPSysRadialFieldModifier factory: under alloc-tag scope 0x42 allocate 0x58 bytes, run base ctor, zero +0x50; returns object or null.
// static
void* NiPSysRadialFieldModifier::Create() {
    SKD_FN(140fb80d0);
    TagScope g(0x42);
    return new Obj;
}
