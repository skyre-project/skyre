// name: NiBoolInterpolator::CreateObject  // src: FO4_PDB (NiBoolInterpolator::CreateObject, obj order: same position between paired neighbours, sim 0.76)
// Allocates and constructs a NiBoolInterpolator (0x30 bytes) under a TLS tag scope; returns null on alloc failure.
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiBoolInterpolator.h"

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a56fe0[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiKeyBasedInterpolator;
extern "C" unsigned char DAT_141a55908;

extern "C" NiKeyBasedInterpolator* NiKeyBasedInterpolator_ctor(NiKeyBasedInterpolator* self);  // 140f6e9c0

namespace {
struct TlsTagGuard {
    int* p;
    int old;
    ~TlsTagGuard() { *p = old; }
};
}

extern "C" NiObject* /* src: FO4_PDB */ sub_140f759b0() {
    unsigned int tlsIdx = g_tls_index;  // src: GUESS (medium) (TLS slot index)
    int* tagSlot = (int*)(((char**)__readgsqword(0x58))[tlsIdx] + 0x768);  // src: GUESS (medium) (per-thread memory tag)
    TlsTagGuard tagGuard;  // src: GUESS (medium) (restores tag on scope exit)
    tagGuard.p = tagSlot;
    tagGuard.old = *tagSlot;
    *tagSlot = 0x3f;
    NiBoolInterpolator* allocated = (NiBoolInterpolator*)MemoryManager::Instance().Allocate(0x30, 0, false);  // src: GUESS (medium) (raw allocation)
    void** ret = (void**)allocated;  // src: GUESS (medium) (return value)
    if (allocated) {
        NiBoolInterpolator* interp = allocated;  // src: GUESS (high) (object layout)
        NiKeyBasedInterpolator_ctor((NiKeyBasedInterpolator*)ret);  // src: GUESS (low)
        (*(const NiBoolInterpolator_vtbl**)(interp)) = (const NiBoolInterpolator_vtbl*)NiBoolInterpolator_vftable;
        interp->boolValue = kInt8_2_copy2;
        interp->boolData = nullptr;
        interp->lastIdx = 0;
    } else {
        ret = nullptr;
    }
    return (NiObject*)ret;  // src: GUESS (low)
}
