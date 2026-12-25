// BSLookIKNote: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLookIKNote.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLookIKNote.cpp.
#include "types/BSLookIKNote.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiObject;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiObject* NiObject_ctor(NiObject*);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a5c870[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
#define F(T, o) (*(T*)(d + (o)))
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x20];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiObject_ctor((NiObject*)this);
        // +0x10 is BSLookIKNote::type; the 8-byte store also zeroes the time field at +0x14
        F(unsigned long long, 0x10) = 2;
        F(void*, 0) = vtbl_141a5c870;
        F(unsigned long long, 0x18) = 0;
    }
};
}

// sub_140f8be20  name: BSLookIKNote::Create  // src: GUESS (confidence: medium) (sets alloc tag 0x3f, allocates 0x20-byte object, runs ctor, sets type at +0x10, returns it or null)
// sub_140f8be20: BSLookIKNote factory: under alloc-tag scope 0x3f allocate 0x20 bytes, run base ctor, set +0x10=2, vtable, +0x18=0; returns object or null.
// static
void* BSLookIKNote::Create() {
    SKD_FN(140f8be20);
    TagScope g(0x3f);
    return new Obj;
}
