// NiPoint3Interpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPoint3Interpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPoint3Interpolator.cpp.
#include "types/NiPosData.h"
#include <intrin.h>
#include "types/NiPoint3Interpolator.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiKeyBasedInterpolator.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiKeyBasedInterpolator;
extern "C" long long NiKeyBasedInterpolator_CopyMembers(NiKeyBasedInterpolator*, NiKeyBasedInterpolator*, void*);  // 140f6e5a0
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" char DAT_14369a278[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_141a5aa88[];
extern "C" float DAT_1420cf2c0;
extern "C" float DAT_1420cf2c4;
extern "C" float DAT_1420cf2c8;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
namespace {
struct TagScope_140f851c0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f851c0(unsigned* s /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f851c0() { *slot = old; }
};
}

// sub_140f84940  name: NiPoint3Interpolator::CopyMembers  // src: FO4_PDB (NiPoint3Interpolator::CopyMembers, obj order: same position between paired neighbours, sim 0.94)
unsigned int NiPoint3Interpolator::CopyMembers(NiPoint3Interpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f84940);
    NiKeyBasedInterpolator_CopyMembers(this, pkDest, kCloning);
    // float fields are copied as raw 32-bit words
    pkDest->point3Value.x = this->point3Value.x;
    pkDest->point3Value.y = this->point3Value.y;
    pkDest->point3Value.z = this->point3Value.z;
    NiPosData* oldData = pkDest->point3Data;  // this: GUESS (medium)
    NiPosData* newData = this->point3Data;  // this: GUESS (medium)
    if (oldData != newData) {
        // take a reference on the new data before dropping the old one
        if (newData)
            _InterlockedIncrement((volatile long*)&newData->_refCount);
        pkDest->point3Data = newData;
        // last reference to the old data: call its vfunc at slot 1 (offset 8) to destroy it
        if (oldData && _InterlockedExchangeAdd((volatile long*)&oldData->_refCount, -1) == 1)
            oldData->DeleteThis();
    }
    unsigned int result = this->lastIdx;  // this: GUESS (medium)
    pkDest->lastIdx = result;
    return result;
}

// sub_140f84b50  name: NiPoint3Interpolator::CreateObject  // src: FO4_PDB (NiPoint3Interpolator::CreateObject, grow rv6 G3)
// sub_140f84b50: cloned from sub_140f851c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f84b50: TLS-tagged allocate+init of NiPoint3Interpolator (0x38 bytes), returns it or null
// static
NiPoint3Interpolator* NiPoint3Interpolator::CreateObject() {
    SKD_FN(140f84b50);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)*(unsigned*)g_tls_index * 8);  // src: GUESS (medium)
    TagScope ts((unsigned*)&tls->allocTag, 0x3F);  // src: GUESS (low) (RAII restore of a TLS tag slot)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPoint3Interpolator* interp = (NiPoint3Interpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38ull, 0, false);  // src: GUESS (medium)
    if (interp) {
        interp->Construct_140f6e9c0();
        (*(void**)interp) = NiPoint3Interpolator_vftable;
        interp->point3Value.x = NiInterpolator_INVALID_POINT3;
        interp->point3Value.y = g_NiBlendPoint3Interpolator_Update3_float;
        interp->point3Value.z = g_NiBlendPoint3Interpolator_Update3_float_2;
        interp->point3Data = nullptr;
        interp->lastIdx = 0;
        return interp;
    }
    return nullptr;
}

// sub_140f851c0  name: NiPoint3Interpolator::CreateObject  // src: LE_MAP (?CreateObject@NiPoint3Interpolator@@SAPAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.6)
// sub_140f851c0: TLS-tagged allocate+init of NiPoint3Interpolator (0x38 bytes), returns it or null
// static
NiPoint3Interpolator* NiPoint3Interpolator::CreateObject_140f851c0() {
    SKD_FN(140f851c0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)*(unsigned*)g_tls_index * 8);  // src: GUESS (medium)
    TagScope_140f851c0 ts((unsigned*)&tls->allocTag, 0x3F);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPoint3Interpolator* interp = (NiPoint3Interpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38ull, 0, false);  // src: GUESS (medium)
    if (interp) {
        interp->Construct_140f6e9c0();
        (*(void**)interp) = NiPoint3Interpolator_vftable;
        interp->point3Value.x = NiInterpolator_INVALID_POINT3;
        interp->point3Value.y = g_NiBlendPoint3Interpolator_Update3_float;
        interp->point3Value.z = g_NiBlendPoint3Interpolator_Update3_float_2;
        interp->point3Data = nullptr;
        interp->lastIdx = 0;
        return interp;
    }
    return nullptr;
}
