// NiPSysDragModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysDragModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysDragModifier.cpp.
#include "types/NiPSysModifier.h"
#include "types/NiPSysDragModifier.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" __declspec(thread) unsigned cellaudit_tls768;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    explicit TagScope(unsigned v) : p(&cellaudit_tls768), old(*p) { *p = v; }
    ~TagScope() { *p = old; }
};
}

// sub_140fac7a0  name: NiPSysDragModifier::CopyMembers  // src: FO4_PDB (NiPSysDragModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned int NiPSysDragModifier::CopyFrom(NiPSysDragModifier* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fac7a0);
    // Base-class copy first (NiPSysModifier::CopyMembers), then the drag fields (pkDragObj..falloff) are copied as raw dwords.
    this->CopyMembers(pkDest, kCloning);
    pkDest->dragAxis.x = this->dragAxis.x;
    pkDest->dragAxis.y = this->dragAxis.y;
    pkDest->dragAxis.z = this->dragAxis.z;
    pkDest->percentage = this->percentage;
    pkDest->range = this->range;
    unsigned int falloffBits = *(unsigned int*)&this->falloff;  // this: GUESS (medium)
    *(unsigned int*)&pkDest->falloff = falloffBits;
    return falloffBits;  // this: GUESS (low)
}

// sub_140fad250  name: NiPSysDragModifier::Create  // src: GUESS (confidence: medium) (0x50-byte alloc, folder name)
// Sets TLS tag 0x42 (RAII restore), lazy-inits MM, allocates 0x50 bytes and runs sub_140fad1e0 on success.
// static
NiPSysDragModifier* NiPSysDragModifier::Create() {
    SKD_FN(140fad250);
    TagScope tag(0x42);  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysDragModifier* obj = static_cast<NiPSysDragModifier*>(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0));  // src: GUESS (medium)
    if (obj)
        obj = obj->Construct_140fad1e0();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
