// NiBlendPoint3Interpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendPoint3Interpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBlendPoint3Interpolator.cpp.
#include "types/NiBlendInterpolator.h"
#include "types/NiBlendPoint3Interpolator.h"
#include "types/NiPoint3Interpolator.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" float DAT_1420cf2c0;
extern "C" float DAT_1420cf2c4;
extern "C" float DAT_1420cf2c8;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a568a0[];
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope(char* base /* src: GUESS (medium) */) : slot((unsigned*)(base + 0x768)), old(*slot) { *slot = 0x3f; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f73b10  name: NiBlendPoint3Interpolator::CopyMembers  // src: FO4_PDB (NiBlendPoint3Interpolator::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140f73b10: call sub_140f5b7e0, copy fields 0x48/0x4c/0x50 (dword) and 0x54 (byte) from a1 to a2, return the byte.
unsigned char NiBlendPoint3Interpolator::CopyMembers(NiBlendPoint3Interpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f73b10);
    // base copy routine (NiBlendInterpolator::CopyMembers) runs first
    this->NiBlendInterpolator::CopyMembers((char*)pkDest, (char*)kCloning);
    // 0x48..0x50 are float members in the header, but the code copies them as raw dwords
    pkDest->point3Value.x = this->point3Value.x;
    pkDest->point3Value.y = this->point3Value.y;
    pkDest->point3Value.z = this->point3Value.z;
    unsigned char flag = this->validValue;  // this: GUESS (medium)
    pkDest->validValue = flag;
    return flag;  // this: GUESS (low)
}

// sub_140f74110  name: NiBlendPoint3Interpolator::StoreSingleValue  // src: FO4_PDB (NiBlendPoint3Interpolator::StoreSingleValue, Diaphora partial match (Same rare KOKA hash, ratio 0.842), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f74110 -- NiBlendPoint3Interpolator single-interpolator Update(time, target, out): fixed time +0x34 when flag 1
// (+0x18) is set, else the incoming time; -FLT_MAX = no value. The child (+0x28, vfunc 0x138) is updated into the cached
// point (+0x48) and that is copied to *out; on failure both get the invalid point DAT_1420cf2c0..c8.
// 2026-11-12: the time is a float in xmm1; it was declared as a pointer (uninitialised when the flag was clear) and the
// child got rdx instead of the time.
char NiBlendPoint3Interpolator::StoreSingleValue(float time /* src: GUESS (medium) */, NiObjectNET* target /* src: GUESS (low) */, unsigned* out /* src: GUESS (low) */) {
    SKD_FN(140f74110);
    // flag bit 0 selects the fixed time stored at +0x34 (typed uint32 in the header, read as float here)
    if (this->flags & 1)
        time = this->singleTime;
    unsigned nb = 0xFF7FFFFFu;  // src: GUESS (low) -- bit pattern of -FLT_MAX, the "no value" time
    if (time == *(float*)&nb)
        return 0;
    NiPoint3Interpolator* child /* src: GUESS (medium) */ = (NiPoint3Interpolator*)(this->singleInterpolator);
    if (((unsigned char (*)(void*, float, void*, void*))(*(const NiPoint3Interpolator_vtbl**)child)->Update3)(child, time, target, &this->point3Value.x)) {
        out[0] = *(unsigned*)&this->point3Value.x;
        out[1] = *(unsigned*)&this->point3Value.y;
        out[2] = *(unsigned*)&this->point3Value.z;
        return 1;
    }
    this->point3Value.x = NiInterpolator_INVALID_POINT3;
    unsigned invalidBits /* src: GUESS (low) */ = *(unsigned*)&this->point3Value.x;
    this->point3Value.y = g_NiBlendPoint3Interpolator_Update3_float;
    this->point3Value.z = g_NiBlendPoint3Interpolator_Update3_float_2;
    out[0] = invalidBits;
    out[1] = *(unsigned*)&this->point3Value.y;
    out[2] = *(unsigned*)&this->point3Value.z;
    return 0;
}

// sub_140f743e0  name: NiBlendPoint3Interpolator::Create  // src: GUESS (confidence: medium) (factory: 0x58-byte alloc, vtable and float defaults set)
// Factory: allocates and initialises a NiBlendPoint3Interpolator (0x58 bytes) under a TLS tag scope; returns null on alloc failure.
// static
NiBlendPoint3Interpolator* NiBlendPoint3Interpolator::Create() {
    SKD_FN(140f743e0);
    unsigned idx = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];  // src: GUESS (medium)
    TagScope tag((char*)tls);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBlendPoint3Interpolator* interp = (NiBlendPoint3Interpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (high)
    if (interp) {
        interp->Construct_140f5ccf0();  // src: GUESS (low)
        (*(void**)interp) = NiBlendPoint3Interpolator_vftable;
        interp->point3Value.x = NiInterpolator_INVALID_POINT3;
        interp->point3Value.y = g_NiBlendPoint3Interpolator_Update3_float;
        interp->point3Value.z = g_NiBlendPoint3Interpolator_Update3_float_2;
        interp->validValue = 0;
        return interp;
    }
    return nullptr;
}
