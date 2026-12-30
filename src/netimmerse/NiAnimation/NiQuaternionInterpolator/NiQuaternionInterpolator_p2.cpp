// NiQuaternionInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiQuaternionInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiQuaternionInterpolator.cpp.
#include "types/NiRefObject.h"
#include "types/NiRotData.h"
#include "types/NiQuaternionInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include <emmintrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiKeyBasedInterpolator.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiKeyBasedInterpolator;
extern "C" long long NiKeyBasedInterpolator_CopyMembers(NiKeyBasedInterpolator*, NiKeyBasedInterpolator*, void*);  // 140f6e5a0
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a5ad80[];
extern "C" char DAT_14331ec90[];
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f85490  name: NiQuaternionInterpolator::CopyMembers  // src: FO4_PDB (NiQuaternionInterpolator::CopyMembers, obj order: same position between paired neighbours, sim 0.78)
__int64 NiQuaternionInterpolator::CopyMembers(NiQuaternionInterpolator* dst /* src: GUESS (high) copy destination */, __int64 baseArg /* src: GUESS (low) forwarded unchanged to the base copy */) {
    SKD_FN(140f85490);
    NiKeyBasedInterpolator_CopyMembers(this, dst, (void*)baseArg);
    // copy the four floats at 0x18..0x27 as one 16-byte block
    _mm_storeu_si128((__m128i*)&dst->quaternionValueW, _mm_loadu_si128((const __m128i*)&this->quaternionValueW));
    volatile LONG* oldObj = *(volatile LONG**)&dst->quaternionData;  // src: GUESS (medium) previously held refcounted object
    volatile NiRotData* newObj = this->quaternionData;  // src: GUESS (medium) refcounted object being copied
    if (oldObj != (volatile LONG*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile LONG*)&newObj->_refCount);
        *(volatile LONG**)&dst->quaternionData = (volatile LONG*)newObj;
        if (oldObj && _InterlockedExchangeAdd(oldObj + 2, 0xFFFFFFFF) == 1)
            ((NiRefObject*)oldObj)->DeleteThis();
    }
    unsigned int copied = this->lastIdx;  // src: GUESS (low) copied int32 field
    dst->lastIdx = copied;
    return copied;
}

// sub_140f85960  name: NiQuaternionInterpolator::SetPoseValue  // src: FO4_PDB (order: between 140f85610 and 140f85a50; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 79, here 72)
__int64 NiQuaternionInterpolator::SetPoseValue(void* value__p) {
    SKD_FN(140f85960);
    __m128i* value /* src: GUESS (medium) */ = (__m128i*)value__p;
    volatile NiRotData* refObj = this->quaternionData;  // src: GUESS (medium)
    __int64 releaseResult;  // src: GUESS (low)
    if (refObj) {
        // Detach the ref-counted object before releasing our reference.
        this->quaternionData = 0;
        releaseResult = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, 0xFFFFFFFF);
        if ((int)releaseResult == 1)
            releaseResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)((volatile long*)refObj);
    }
    // Writes four floats (unk18..unk24) in one 16-byte store.
    _mm_storeu_si128((__m128i*)&this->quaternionValueW, _mm_loadu_si128(value));
    return releaseResult;  // src: GUESS (low)
}

// sub_140f85db0  name: NiQuaternionInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x38 bytes, stores vtable)
// Allocates and initialises a NiQuaternionInterpolator (0x38 bytes) under TLS tag 0x3f; returns null on failure.
// static
NiQuaternionInterpolator* NiQuaternionInterpolator::Create() {
    SKD_FN(140f85db0);
    ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tag((unsigned*)&base->memContext, 0x3f);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiQuaternionInterpolator* obj = (NiQuaternionInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38ULL, 0u, false);  // src: GUESS (high)
    if (obj) {
        obj->Construct_140f6e9c0();  // src: GUESS (low)
        (*(void**)obj) = NiQuaternionInterpolator_vftable;
        __m128i x = _mm_loadu_si128((const __m128i*)g_NiQuaternion_2);  // src: GUESS (low)
        _mm_storeu_si128((__m128i*)&obj->quaternionValueW, x);
        obj->quaternionData = nullptr;
        obj->lastIdx = 0;
        return obj;
    }
    return nullptr;
}
