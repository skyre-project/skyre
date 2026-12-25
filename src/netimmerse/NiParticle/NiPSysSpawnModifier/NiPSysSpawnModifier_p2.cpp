// NiPSysSpawnModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysSpawnModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysSpawnModifier.cpp.
#include "types/NiPSysSpawnModifier.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysModifier;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(NiPSysModifier*);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a66c20[];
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
    char d[0x50];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiPSysModifier_ctor_a12b0((NiPSysModifier*)this);
        // NiPSysSpawnModifier vtable pointer
        *(void**)d = vtbl_141a66c20;
        // spawn defaults: flag word, scale 1.0f, counters, reset fields
        *(unsigned short*)&((NiPSysSpawnModifier*)d)->numSpawnGenerations = 1;
        *(unsigned*)&((NiPSysSpawnModifier*)d)->percentageSpawned = 0x3f800000u;
        *(unsigned long long*)&((NiPSysSpawnModifier*)d)->minNumToSpawn = 0x10001ull;
        *(unsigned long long*)&((NiPSysSpawnModifier*)d)->spawnDirChaos = 0;
        *(unsigned*)&((NiPSysSpawnModifier*)d)->lifeSpanVar = 0;
    }
};
}

// sub_140fb98e0  name: NiPSysSpawnModifier::Create  // src: GUESS (confidence: medium) (allocates 0x50-byte object, runs base ctor and sets vtable and spawn defaults, returns it)
// sub_140fb98e0: NiPSysSpawnModifier factory: under alloc-tag scope 0x42 allocate 0x50 bytes, run base ctor and init spawn defaults; returns object or null.
// static
void* NiPSysSpawnModifier::Create() {
    SKD_FN(140fb98e0);
    TagScope g(0x42);
    return new Obj;
}
