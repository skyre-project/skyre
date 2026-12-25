// NiColorInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorInterpolator.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiColorInterpolator.cpp.
#include "types/NiColorData.h"
#include "types/NiColorInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct NiKeyBasedInterpolator;
extern "C" long long NiKeyBasedInterpolator_CopyMembers(NiKeyBasedInterpolator*, NiKeyBasedInterpolator*, void*);  // 140f6e5a0
extern "C" float DAT_1420cf2d0[4];
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a53958[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope(unsigned* s /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f62400  name: NiColorInterpolator::CopyMembers  // src: FO4_PDB (NiColorInterpolator::CopyMembers, obj order: same position between paired neighbours, sim 0.78)
// Copies 16-byte block @+0x18, swaps refcounted ptr @+0x28 (incref new / release old), copies dword @+0x30; returns it.
unsigned int NiColorInterpolator::CopyMembers(NiColorInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f62400);
    NiKeyBasedInterpolator_CopyMembers(this, pkDest, kCloning);
    (*(__m128i*)&pkDest->colorValue.red) = *(__m128i*)&this->colorValue.red;
    NiColorData* oldData = pkDest->colorData;  // src: GUESS (medium) old refcounted pointer being replaced
    NiColorData* newData = this->colorData;  // src: GUESS (medium) new refcounted pointer from source
    if (oldData != newData) {
        if (newData)
            _InterlockedIncrement((volatile long*)&newData->_refCount);
        pkDest->colorData = newData;
        if (oldData && _InterlockedExchangeAdd((volatile long*)&oldData->_refCount, -1) == 1)
            oldData->DeleteThis();
    }
    unsigned int lastIndex = this->lastIndex;  // src: GUESS (medium) value copied and returned
    pkDest->lastIndex = lastIndex;
    return lastIndex;
}

// sub_140f628d0  name: NiColorInterpolator::SetPoseValue  // src: FO4_PDB (NiColorInterpolator::SetPoseValue, Diaphora partial match (Local affinity, ratio 0.800), agrees with candidate rank 1)
// sub_140f628d0: release refcounted ptr at +0x28 (clear first), then copy 16 bytes from *a2 to +0x18.
__int64 NiColorInterpolator::SetPoseValue(void* kPoseValue /* name src: FO4_PDB */) {
    SKD_FN(140f628d0);
    // colorData is a refcounted NiPointer; its refcount sits at +8 of the target
    NiColorData* rc = this->colorData;  // src: GUESS (medium)
    __int64 ret;  // src: GUESS (low)
    if (rc) {
        this->colorData = nullptr;
        ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1);
        if ((unsigned int)ret == 1)
            ret = ((__int64 (*)(void*))(*(const NiColorData_vtbl**)(rc))->DeleteThis)(rc);
    }
    _mm_storeu_ps((float*)&this->colorValue, _mm_loadu_ps((const float*)kPoseValue));
    return ret;  // src: GUESS (low)
}

// sub_140f629c0  name: NiColorInterpolator::GetChannelPosed  // src: COMMONLIB (vtable slot 0x3f: [[nodiscard]] bool GetChannelPosed(std::uint16_t a_channel) const override)
// sub_140f629c0: checks whether the pointer at +0x28 is null and the 4-float vector at +0x18 differs from DAT_1420cf2d0
bool NiColorInterpolator::GetChannelPosed_140f629c0() {
    SKD_FN(140f629c0);  // src: GUESS (confidence: medium) (read off the code: this -> NiColorInterpolator)
    if (this->colorData == nullptr) {
        if (g_NiBlendColorInterpolator_float[0] != this->colorValue.red ||
            g_NiBlendColorInterpolator_float[1] != this->colorValue.green ||
            g_NiBlendColorInterpolator_float[2] != this->colorValue.blue ||
            g_NiBlendColorInterpolator_float[3] != this->colorValue.alpha) {
            return true;
        }
    }
    return false;
}

// sub_140f62c40  name: NiColorInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x38-byte object, then ctor sub_140f6e9c0)
// Allocates and constructs an NiColorInterpolator (0x38 bytes) under a TLS tag scope; returns it or null.
// static
NiColorInterpolator* NiColorInterpolator::Create() {
    SKD_FN(140f62c40);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    TagScope tag((unsigned*)&tls->allocTag, 0x3F);  // src: GUESS (medium)
    NiColorInterpolator* result;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiColorInterpolator* obj = (NiColorInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    result = obj;
    if (obj) {
        result->Construct_140f6e9c0();
        (*(void**)obj) = NiColorInterpolator_vftable;
        _mm_storeu_ps((float*)&result->colorValue, _mm_loadu_ps((const float*)((char*)g_NiBlendColorInterpolator_float)));
        obj->colorData = 0;
        obj->lastIndex = 0;
    } else {
        result = 0;
    }
    return result;
}
