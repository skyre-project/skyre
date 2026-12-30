// NiPSysAgeDeathModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAgeDeathModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysAgeDeathModifier.cpp.
#include "types/NiPSysAgeDeathModifier.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysModifier;
namespace {
// Struct_140fa6a70_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa6a70_v {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    signed char spawnOnDeath;  // +30  src: GUESS (low) (field of NiPSysAgeDeathModifier)
    unsigned char _pad_31[0x7];
    long long pkSpawnModifier;  // 38  src: GUESS (low) (field of NiPSysAgeDeathModifier)
};
static_assert(sizeof(Struct_140fa6a70_v) == 0x40, "Struct_140fa6a70_v layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(NiPSysModifier* self);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a61ba0[];
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140fa6a70  name: NiPSysAgeDeathModifier::Create  // src: GUESS (confidence: medium) (allocates 0x40 bytes via MemoryManager, runs a base ctor, sets the class vtable, returns the new obj)
// Allocates a 0x40-byte NiPSysAgeDeathModifier under a TLS tag guard (0x42), with lazy MM init.
// static
NiPSysAgeDeathModifier* NiPSysAgeDeathModifier::Create() {
    SKD_FN(140fa6a70);
    TagScope ts(0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140fa6a70_v* v = (Struct_140fa6a70_v*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
    if (v) {
        NiPSysModifier_ctor_a12b0((NiPSysModifier*)v);
        v->vtbl = NiPSysAgeDeathModifier_vftable;
        v->spawnOnDeath = 0;
        v->pkSpawnModifier = 0;
        return (NiPSysAgeDeathModifier*)v;
    }
    return nullptr;
}
