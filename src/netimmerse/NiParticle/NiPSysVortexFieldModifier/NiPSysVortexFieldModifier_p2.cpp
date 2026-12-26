// NiPSysVortexFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysVortexFieldModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysVortexFieldModifier.cpp.
#include "types/NiPSysFieldModifier.h"
#include "types/NiPSysVortexFieldModifier.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a673a0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct TagScope {
    char* base;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    explicit TagScope(char* b /* src: GUESS (medium) */) : base(b) {
        old = *(int*)(b + 0x768);
        *(int*)(b + 0x768) = 0x42;
    }
    ~TagScope() { *(int*)(base + 0x768) = old; }
};
}

// sub_140fbc010  name: NiPSysVortexFieldModifier::CopyMembers  // src: FO4_PDB (NiPSysVortexFieldModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned int NiPSysVortexFieldModifier::CopyMembers(NiPSysVortexFieldModifier* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fbc010);
    this->NiPSysFieldModifier::CopyFields((char*)pkDest, (void*)kCloning);
    // unk50..unk58 are copied as raw dwords, so the words are accessed as int
    NiPSysVortexFieldModifier* srcWords = this;  // this: GUESS (medium)
    NiPSysVortexFieldModifier* dstWords = pkDest;  // this: GUESS (medium)
    dstWords->direction.x = srcWords->direction.x;
    dstWords->direction.y = srcWords->direction.y;
    int lastValue = *(int*)&srcWords->direction.z;  // this: GUESS (medium)
    *(int*)&dstWords->direction.z = lastValue;
    return lastValue;
}

// sub_140fbcef0  name: NiPSysVortexFieldModifier::Create  // src: GUESS (confidence: medium) (no-arg allocator for 0x60-byte object, calls base ctor, sets vtable and default vector fields, retur)
// Allocates and initialises an NiPSysVortexFieldModifier (0x60 bytes); returns null on alloc failure, with TLS tag save/restore.
// static
NiPSysVortexFieldModifier* NiPSysVortexFieldModifier::Create() {
    SKD_FN(140fbcef0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tag((char*)tls);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysVortexFieldModifier* modifier = (NiPSysVortexFieldModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (!modifier)
        return nullptr;
    modifier->Construct_140fc12a0();
    (*(void**)modifier) = NiPSysVortexFieldModifier_vftable;
    modifier->direction.x = NiPoint3_ZERO;
    modifier->direction.y = g_HighProcessData_ctor_float;
    modifier->direction.z = g_HighProcessData_ctor_float_2;
    return modifier;
}
