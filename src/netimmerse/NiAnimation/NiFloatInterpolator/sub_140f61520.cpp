// name: NiFloatInterpolator::CreateObject  // src: FO4_PDB (NiFloatInterpolator::CreateObject, obj order: same position between paired neighbours, sim 0.73)
// sub_140f61520: cloned from sub_140f61a70 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f61520: NiFloatInterpolator factory: under alloc-tag scope 0x3f allocate 0x30 bytes from the MM pool,
// run the NiInterpolator base ctor and initialise the float value to -FLT_MAX; returns the object (or null).
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiKeyBasedInterpolator;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiKeyBasedInterpolator* NiKeyBasedInterpolator_ctor(NiKeyBasedInterpolator* self);  // 140f6e9c0
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a53598[];
extern "C" const float DAT_141a5590c;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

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
    void* vptr;
    char pad[0x10];
    float value;
    unsigned long long a;
    unsigned b;
    unsigned c;
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiKeyBasedInterpolator_ctor((NiKeyBasedInterpolator*)this);
        vptr = vtbl_141a53598;
        value = kFloat_NegMax_copy5;
        a = 0;
        b = 0;
    }
};
}

extern "C" NiObject* /* src: FO4_PDB */ sub_140f61520() {
    TagScope g(0x3f);
    return (NiObject*)(new Obj);
}
