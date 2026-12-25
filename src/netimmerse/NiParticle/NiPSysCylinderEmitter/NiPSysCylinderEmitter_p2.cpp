// NiPSysCylinderEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysCylinderEmitter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysCylinderEmitter.cpp.
#include "types/NiPSysCylinderEmitter.h"
#include "types/MemoryManager.h"
#include "types/NiPSysVolumeEmitter.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiPSysVolumeEmitter;
extern "C" unsigned int NiPSysVolumeEmitter_CopyMembers(NiPSysVolumeEmitter*, NiPSysVolumeEmitter*, void*);  // 140fc0300
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char DAT_141a5ff68[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140f9f3a0  name: NiPSysCylinderEmitter::CopyMembers  // src: FO4_PDB (NiPSysCylinderEmitter::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned int NiPSysCylinderEmitter::CopyMembers(NiPSysCylinderEmitter* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f9f3a0);
    NiPSysVolumeEmitter_CopyMembers(this, pkDest, (void*)kCloning);
    pkDest->emitterRadius = this->emitterRadius;
    unsigned int value = *(unsigned int*)&this->emitterHeight;  // this: GUESS (medium)
    *(unsigned int*)&pkDest->emitterHeight = value;
    return value;  // this: GUESS (low)
}

// sub_140f9f960  name: NiPSysCylinderEmitter::Create  // src: GUESS (confidence: medium) (allocates 0x80-byte object under tag 0x42)
// Allocates and constructs a NiPSysCylinderEmitter (0x80 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysCylinderEmitter* NiPSysCylinderEmitter::Create() {
    SKD_FN(140f9f960);
    try {
        TagScope scope(0x42);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPSysCylinderEmitter* obj = (NiPSysCylinderEmitter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, false);  // src: GUESS (medium)
        if (obj) {
            obj->Construct_140fc05f0();  // src: GUESS (low)
            (*(void**)obj) = NiPSysCylinderEmitter_vftable;
            // zero the two float fields at 0x78/0x7C in one 8-byte store
            *(unsigned long long*)&obj->emitterRadius = 0;
        }
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
