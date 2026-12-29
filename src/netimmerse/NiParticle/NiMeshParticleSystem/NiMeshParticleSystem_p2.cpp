// NiMeshParticleSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMeshParticleSystem.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiMeshParticleSystem.cpp.
#include "types/NiCloningProcess.h"
#include "types/NiMeshParticleSystem.h"
#include "types/MemoryManager.h"
#include "types/NiParticleSystem.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiCloningProcess;
struct NiParticleSystem;
extern "C" long long NiParticleSystem_CopyMembers(NiParticleSystem* src, void* dst, NiCloningProcess* a3);  // 140f98d00
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiParticleSystem* NiParticleSystem_ctor(NiParticleSystem*);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a5f790[];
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
    char d[0x1a0];  // sized to NiMeshParticleSystem (0x1a0 bytes)
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiParticleSystem_ctor((NiParticleSystem*)this);  // base NiParticleSystem ctor
        F(void*, 0) = vtbl_141a5f790;  // NiMeshParticleSystem vtable
        F(unsigned, 0x198) = 0;  // time = 0
        F(unsigned char, 0x19c) = 1;  // updateControllers = true
    }
};
}

// sub_140f9e4d0  name: NiMeshParticleSystem::CopyMembers  // src: FO4_PDB (order: between 140f9e3d0 and 140f9e620; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 57, here 57)
long long NiMeshParticleSystem::CopyMembers(NiMeshParticleSystem* dst /* src: GUESS (medium) */, NiCloningProcess* cloneContext /* src: GUESS (low) */) {
    SKD_FN(140f9e4d0);
    NiParticleSystem_CopyMembers((NiParticleSystem*)this, dst, cloneContext);
    // time (+0x198) is copied as raw 32-bit bits, not as a float
    dst->time = this->time;
    // read as unsigned char, matching the flag byte at +0x19C (updateControllers)
    unsigned char updateFlag = *((unsigned char*)&this->updateControllers);  // this: GUESS (medium)
    *((unsigned char*)&dst->updateControllers) = updateFlag;
    return updateFlag;  // this: GUESS (low)
}

// sub_140f9e9d0  name: NiMeshParticleSystem::Create  // src: GUESS (confidence: medium) (factory under alloc tag 0x42, allocates 0x1a0 bytes, runs base ctor, sets vtable and fields)
// sub_140f9e9d0: NiMeshParticleSystem factory: under alloc-tag scope 0x42 allocate 0x1a0 bytes, run base ctor, set +0x198=0, +0x19c=1; returns object or null.
// static
void* NiMeshParticleSystem::Create() {
    SKD_FN(140f9e9d0);
    TagScope g(0x42);  // alloc tag for NiMeshParticleSystem allocations
    return new Obj;
}
