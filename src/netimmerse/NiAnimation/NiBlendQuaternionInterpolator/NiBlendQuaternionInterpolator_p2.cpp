// NiBlendQuaternionInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendQuaternionInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBlendQuaternionInterpolator.cpp.
#include "types/NiKeyBasedInterpolator.h"
#include "types/NiBlendInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiBlendQuaternionInterpolator.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "ni_blend.h"
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct NiBlendInterpolator;
struct NiBlendQuaternionInterpolator;
struct NiObjectNET;
extern "C" char DAT_141a56b08[];
extern "C" char DAT_14331ec90[];
extern "C" char DAT_141a52964[];
extern "C" void NiBlendInterpolator_ComputeNormalizedWeights(NiBlendInterpolator* self);  // 140f5c720
extern "C" bool NiBlendQuaternionInterpolator_BlendValues(NiBlendQuaternionInterpolator* self, float f, NiObjectNET* target, void* a4);  // 140f74a20
// Opaque_140f6cfe0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6cfe0_cloning;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned idx, unsigned v) {
        char* blk = *((char**)__readgsqword(0x58) + idx);
        p = (unsigned*)(blk + 0x768);
        old = *p;
        *p = v;
    }
    ~TagScope() { *p = old; }
};
}
using ni_blend::InterpArrayItem;
using ni_blend::Quaternion;
// 140ef8b10
namespace {
const unsigned char kManagerControlled = 1;  // src: GUESS (medium) (with this flag every item brings its own time)
}
extern "C" __declspec(thread) unsigned cellaudit_tls768;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope_140f74ce0 {
    unsigned old;
    TagScope_140f74ce0() {
        old = cellaudit_tls768;
        cellaudit_tls768 = 0x3F;
    }
    ~TagScope_140f74ce0() { cellaudit_tls768 = old; }
};
}

// sub_140f74830  name: NiBlendQuaternionInterpolator::NiBlendQuaternionInterpolator  // src: FO4_PDB (order: between 140f74700 and 140f74940; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 69, here 44)
// NiBlendQuaternionInterpolator ctor: base ctor, set vptr, copy 16-byte default at +0x48, return this.
NiBlendQuaternionInterpolator* NiBlendQuaternionInterpolator::Construct_140f74830(char baseFlag /* src: GUESS (low) */, float baseFloat /* src: GUESS (low) */, unsigned char baseByte /* src: GUESS (low) */) {
    SKD_FN(140f74830);
    this->Construct_140f5cba0(baseFlag, baseFloat, baseByte);
    (*(void**)this) = NiBlendQuaternionInterpolator_vftable;
    // 16-byte default block covers unk48..unk54
    _mm_storeu_ps(&this->quaternionValueW, _mm_loadu_ps((const float*)g_NiQuaternion_2));
    return this;
}

// sub_140f74870  name: NiBlendQuaternionInterpolator::Update4  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x28 of NiInterpolator; the name our header has for it from CommonLib)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches on this->+0x1A: mode 1 does a vtable query with a sentinel check; other nonzero modes call two helpers; stores the float arg into this->+0x10.
char NiBlendQuaternionInterpolator::Update(float evalTime /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (medium) */, void* outValue /* src: GUESS (medium) */) {
    SKD_FN(140f74870);
    uint8_t mode = this->interpCount;  // src: GUESS (medium) mode byte at +0x1A
    char result = 0;
    float savedTime = evalTime;  // src: GUESS (medium) value stored to lastTime at the end
    float sampleTime = evalTime;  // src: GUESS (medium) time used for sampling
    if (mode == 1) {
        if (this->flags & 1)
            sampleTime = this->singleTime;  // 0x34 is typed uint32 in the header; read as float here
        if (!(sampleTime < *(float*)kFloat_NegMax_copy2 || sampleTime > *(float*)kFloat_NegMax_copy2)) {  // retail ucomiss/jnz: equal or NaN
            __m128 c = _mm_loadu_ps((float*)g_NiQuaternion_2);
            result = 0;
            _mm_storeu_ps((float*)outValue, c);
            _mm_storeu_ps(&this->quaternionValueW, c);
        } else {
            NiKeyBasedInterpolator* obj = this->singleInterpolator;
            // child Update(float time, target, out): time in xmm1 (was an uninitialised pointer in rdx; 2026-11-12)
            result = obj->Update4(sampleTime, interpTarget, &this->quaternionValueW);
            if (result) {
                result = 1;
                _mm_storeu_ps((float*)outValue, _mm_loadu_ps(&this->quaternionValueW));
            } else {
                __m128 fallbackQuat = _mm_loadu_ps((float*)g_NiQuaternion_2);
                _mm_storeu_ps((float*)outValue, fallbackQuat);
                _mm_storeu_ps(&this->quaternionValueW, fallbackQuat);
            }
        }
    } else if (mode) {
        NiBlendInterpolator_ComputeNormalizedWeights(this);
        result = NiBlendQuaternionInterpolator_BlendValues(this, evalTime, interpTarget, outValue);
    }
    this->lastTime = savedTime;
    return result;
}

// sub_140f74950  name: NiBlendQuaternionInterpolator::NiBlendQuaternionInterpolator  // src: FO4_PDB (order: between 140f74700 and 140f74da0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 69, here 44)
NiBlendQuaternionInterpolator* NiBlendQuaternionInterpolator::Construct_140f74950() {
    SKD_FN(140f74950);
    this->Construct_140f5ccf0();
    (*(void**)this) = NiBlendQuaternionInterpolator_vftable;
    _mm_storeu_ps(&this->quaternionValueW, _mm_loadu_ps((const float*)g_NiQuaternion_2));
    return this;
}

// sub_140f74630  name: NiBlendQuaternionInterpolator::CopyMembers  // src: FO4_PDB (order: between 140f74550 and 140f74660; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 56, here 40)
// sub_140f74630: forward 3 args to NiBlendInterpolator::CopyMembers (sub_140f5b7e0), copy 16 bytes unk48..unk54 from self to other, return its result
long long NiBlendQuaternionInterpolator::CopyMembers_140f74630(NiBlendQuaternionInterpolator* other /* src: GUESS (medium) */, void* context__p) {
    SKD_FN(140f74630);
    Opaque_140f6cfe0_cloning* context /* src: GUESS (low) */ = (Opaque_140f6cfe0_cloning*)context__p;
    // Forward the call first; the 16-byte copy of unk48..unk54 happens after it.
    s64 forwarded = this->CopyMembers((char*)other, (char*)context);  // src: GUESS (medium)
    _mm_storeu_ps(&other->quaternionValueW, _mm_loadu_ps(&this->quaternionValueW));
    return forwarded;  // src: GUESS (low)
}

// sub_140f74770  name: NiBlendQuaternionInterpolator::CreateObject  // src: FO4_PDB (order: between 140f74700 and 140f74940; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 201, here 181)
// Allocates and constructs an NiBlendQuaternionInterpolator (0x58 bytes) under a TLS tag scope; returns nullptr on failure.
// static
NiBlendQuaternionInterpolator* NiBlendQuaternionInterpolator::CreateObject() {
    SKD_FN(140f74770);
    TagScope g(g_tls_index, 0x3f);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBlendQuaternionInterpolator* obj = (NiBlendQuaternionInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (high)
    if (obj) {
        obj->Construct_140f5ccf0();
        (*(void**)obj) = NiBlendQuaternionInterpolator_vftable;
        _mm_storeu_si128((__m128i*)&obj->quaternionValueW,
                         _mm_loadu_si128((const __m128i*)g_NiQuaternion_2));
        return obj;
    }
    return nullptr;
}

// sub_140f74a20  name: NiBlendQuaternionInterpolator::BlendValues  // src: LE_MAP (?BlendValues@NiBlendQuaternionInterpolator@@IAE_NMPAVNiObjectNET@@AAVNiQuaternion@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f74a20: blends the rotations of all active interpolators. Returns false, with the invalid rotation as the value,
// when none of them gave one.
bool NiBlendQuaternionInterpolator::BlendValues_140f74a20(float time /* src: GUESS (high) */, NiObjectNET* target /* src: GUESS (high) */, void* value__p) {
    SKD_FN(140f74a20);
    Quaternion* value /* src: GUESS (high) */ = (Quaternion*)value__p;
    Quaternion& blended = (Quaternion&)this->quaternionValueW;
    blended = {0.0f, 0.0f, 0.0f, 0.0f};
    float totalWeight = 0.0f;  // src: GUESS (high)
    bool hasValue = false;  // src: GUESS (high)

    for (unsigned char i = 0; i < this->arraySize; ++i) {
        const InterpArrayItem& item = ((const InterpArrayItem*)this->interpArray)[i];
        if (!item.interpolator || !(item.normalizedWeight > 0.0f))
            continue;
        const float itemTime = this->flags & kManagerControlled ? item.updateTime : time;  // src: GUESS (high)
        Quaternion rotation;  // src: GUESS (high)
        if (itemTime == ni_blend::kInvalid || !item.interpolator->Update4(itemTime, target, &rotation))
            continue;

        // q and -q are the same rotation: take the one on the side of the sum
        if (totalWeight > 0.0f && ni_math::Dot(rotation, blended) < 0.0f)
            rotation = ni_blend::Negated(rotation);
        rotation = ni_blend::Scaled(rotation, item.normalizedWeight);
        blended = ni_blend::Scaled(blended, totalWeight);
        ni_blend::Add(blended, rotation);
        ni_blend::Normalize(blended);
        totalWeight += item.normalizedWeight;
        hasValue = true;
    }

    if (!hasValue)
        blended = (*(Quaternion*)&g_NiQuaternion_2);
    *value = blended;
    return hasValue;
}

// sub_140f74ce0  name: NiBlendQuaternionInterpolator::CreateObject  // src: LE_MAP (?CreateObject@NiBlendQuaternionInterpolator@@SAPAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.6)
// Allocates and constructs a NiBlendQuaternionInterpolator (0x58 bytes) under a TLS tag scope; returns it or null.
// static
NiBlendQuaternionInterpolator* NiBlendQuaternionInterpolator::CreateObject_140f74ce0() {
    SKD_FN(140f74ce0);
    TagScope_140f74ce0 tag;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    NiBlendQuaternionInterpolator* obj = (NiBlendQuaternionInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140f5ccf0();
        (*(void**)obj) = NiBlendQuaternionInterpolator_vftable;
        // four floats at 0x48..0x57 are filled with one 16-byte load/store
        _mm_storeu_ps(&obj->quaternionValueW, _mm_loadu_ps((const float*)g_NiQuaternion_2));
    } else {
        obj = nullptr;
    }
    return obj;
}
