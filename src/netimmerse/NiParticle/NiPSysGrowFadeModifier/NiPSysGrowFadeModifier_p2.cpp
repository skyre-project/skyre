// NiPSysGrowFadeModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysGrowFadeModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysGrowFadeModifier.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <intrin.h>
#include <stddef.h>
#include "types/NiPSysGrowFadeModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char DAT_141a64dc8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TlsTagGuard {
    unsigned* slot;
    unsigned saved;
    TlsTagGuard(unsigned* s) : slot(s), saved(*s) { *s = 0x42; }
    ~TlsTagGuard() { *slot = saved; }
};
}

// sub_140fb1ad0  name: NiPSysGrowFadeModifier::Create  // src: GUESS (confidence: medium) (allocates 0x48-byte object via MemoryManager, sets vtable and fields, returns it or null)
// sub_140fb1ad0: allocate+construct NiPSysGrowFadeModifier (0x48 bytes) under TLS tag 0x42 scope; returns object or null.
// static
NiPSysGrowFadeModifier* NiPSysGrowFadeModifier::Create() {
    SKD_FN(140fb1ad0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    TlsTagGuard tagGuard((unsigned*)&tlsBlock->memContext);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysGrowFadeModifier* obj = (NiPSysGrowFadeModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140fa12b0();  // src: GUESS (low)
        (*(void**)obj) = NiPSysGrowFadeModifier_vftable;
        *(unsigned int*)&obj->growTime = 0;
        obj->growGeneration = 0;
        *(unsigned int*)&obj->fadeTime = 0;
        obj->fadeGeneration = 0;
        *(unsigned int*)&obj->baseScale = 0;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
