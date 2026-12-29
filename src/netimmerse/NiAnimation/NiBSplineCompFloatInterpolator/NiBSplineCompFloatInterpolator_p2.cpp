// NiBSplineCompFloatInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineCompFloatInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSplineCompFloatInterpolator.cpp.
#include "types/NiBSplineFloatInterpolator.h"
#include "types/NiBSplineCompFloatInterpolator.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiBSplineFloatInterpolator;
struct NiCloningProcess;
extern "C" unsigned int NiBSplineFloatInterpolator_CopyMembers(NiBSplineFloatInterpolator* self, NiBSplineFloatInterpolator* pkDest, NiCloningProcess* kCloning);  // 140f7a420
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char DAT_141a57da0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    char* base;
    unsigned old;
    TagScope() : base(((char**)__readgsqword(0x58))[g_tls_index]) {
        old = *(unsigned*)(base + 0x768);
        *(unsigned*)(base + 0x768) = 0x3F;
    }
    ~TagScope() { *(unsigned*)(base + 0x768) = old; }
};
}

// sub_140f78cc0  name: NiBSplineCompFloatInterpolator::CopyMembers  // src: FO4_PDB (NiBSplineCompFloatInterpolator::CopyMembers, callerprop (fixpoint) sim 1.00)
// sub_140f78cc0: call sub_140f7a420(a1,a2,a3), then copy dwords +0x38 and +0x3C from a1 to a2; returns the +0x3C value.
unsigned int NiBSplineCompFloatInterpolator::CopyMembers(NiBSplineCompFloatInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f78cc0);
    NiBSplineFloatInterpolator_CopyMembers(this, pkDest, (NiCloningProcess*)kCloning);
    pkDest->compactOffset = this->compactOffset;
    unsigned int r = *(unsigned int*)&this->compactRange;  // this: GUESS (medium)
    *(unsigned int*)&pkDest->compactRange = r;
    return r;
}

// sub_140f790e0  name: NiBSplineCompFloatInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x40 bytes, sets vtable, FLT_MAX fields)
// Allocates and constructs NiBSplineCompFloatInterpolator (0x40 bytes) under TLS tag 0x3F; returns null on alloc failure.
// static
unsigned int* NiBSplineCompFloatInterpolator::Create() {
    SKD_FN(140f790e0);
    TagScope tg;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBSplineCompFloatInterpolator* obj = (NiBSplineCompFloatInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140f7a6c0(0, 0xFFFF, 0);
        (*(void**)obj) = NiBSplineCompFloatInterpolator_vftable;
        // Bit pattern 0x7F7FFFFF (FLT_MAX) is stored as raw integer, so write through a uint32 pointer.
        *(uint32_t*)&obj->compactOffset = 0x7F7FFFFF;
        *(uint32_t*)&obj->compactRange = 0x7F7FFFFF;
    } else {
        obj = nullptr;
    }
    return (unsigned int*)obj;
}
