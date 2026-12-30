// NiQuaternionInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiQuaternionInterpolator.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiKeyBasedInterpolator.h"
#include "types/NiQuaternionInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <xmmintrin.h>
#include "types/NiRotData.h"
#include "types/BSGeometry.h"
#include "types/NiInterpolator.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f85500_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f85500_oldRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f85500_oldRef) == 0x10, "Struct_140f85500_oldRef layout");
}

namespace {
// Struct_140f85770_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f85770_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f85770_ref) == 0x10, "Struct_140f85770_ref layout");
}

namespace {
// Struct_140f85aa0_keyData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f85aa0_keyData {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    char* unk18;                        // 18
    int unk20;                          // 20
    unsigned char unk24;                // 24
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_140f85aa0_keyData) == 0x28, "Struct_140f85aa0_keyData layout");
}

namespace {
// Struct_140f85ce0_interpBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f85ce0_interpBase {
    unsigned char _pad_0[0x28];
    void* ref;                        // 28  src: GUESS (medium)
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140f85ce0_interpBase) == 0x38, "Struct_140f85ce0_interpBase layout");
}

// Opaque_140f85820_keyValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f85820_keyValue;

namespace {
// Struct_140f85aa0_keyArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f85aa0_keyArray {
    unsigned int time;                 // 00  src: GUESS (low)
    float w;                        // 04  src: GUESS (medium)
    float x;                        // 08  src: GUESS (medium)
    float y;                        // 0C  src: GUESS (medium)
    float z;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140f85aa0_keyArray) == 0x18, "Struct_140f85aa0_keyArray layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a5ad80[];
extern "C" char DAT_14331ec90[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiKeyBasedInterpolator_CopyMembers();  // 140f6e5a0
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *p = 0x3F; }
    ~TagScope() { *p = old; }
};
}
extern "C" void NiKeyBasedInterpolator_LoadBinary();  // 140f6e5b0
extern "C" void NiQuaternion_LoadBinary(void* a, NiStream* b);  // 140ef9490
extern "C" NiObject* NiStream_ResolveLinkID(NiStream* a);  // 140ee5310
extern "C" void NiKeyBasedInterpolator_RegisterStreamables();  // 140f6e5d0
extern "C" void NiKeyBasedInterpolator_SaveBinary();  // 140f6e5e0
extern "C" void NiQuaternion_SaveBinary(void*, NiStream*);  // 140ef9580
extern "C" void NiKeyBasedInterpolator_IsEqual();  // 140f6e5f0
extern "C" void* NiRotKey_GenInterp(void* ret, float x, void* p, int n, unsigned int c, int* q, unsigned char b);  // 140f6f860
typedef volatile long vlong;
extern "C" BSGeometry* NiInterpolator_GetSequenceInterpolator(NiInterpolator* self);  // 140f6cd10
namespace {
__forceinline void relRef(vlong* ref /* src: GUESS (medium) */) {
    if (ref && _InterlockedExchangeAdd(ref + 2, -1) == 1)
        ((NiRefObject*)ref)->DeleteThis();
}
struct RefGuard {
    vlong* p;
    ~RefGuard() { relRef(p); }
};
}
extern "C" void NiKeyBasedInterpolator_dtor_6e600(void** a);  // 140f6e600
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope_140f856a0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f856a0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f856a0() { *slot = old; }
};
}
namespace {
// Struct_140f859c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f859c0_p {
    unsigned char _pad_0[0x10];
    unsigned char keyCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f859c0_p) == 0x18, "Struct_140f859c0_p layout");
}
extern "C" float DAT_14331ec94;
extern "C" float DAT_14331ec98;
extern "C" float DAT_14331ec9c;
namespace {
struct Obj {
    char pad00[0x18];
    float x;
    float y;
    float z;
    float w;
    void* ptr28;
};
}

// sub_140f85370  name: NiQuaternionInterpolator::CreateClone  // src: FO4_PDB (NiQuaternionInterpolator::CreateClone, vttail_end sim 0.69)
// Clones a NiQuaternionInterpolator from src (0x38-byte alloc, TLS tag guarded), returns the new object.
NiQuaternionInterpolator* NiQuaternionInterpolator::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f85370);
    unsigned int idx = g_tls_index;  // this: GUESS (medium) TLS slot index
    int* tag = (int*)(((char**)__readgsqword(0x58))[idx] + 0x768);  // this: GUESS (medium)
    TagScope ts(tag);  // this: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiQuaternionInterpolator* clone = (NiQuaternionInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // this: GUESS (medium)
    if (clone) {
        clone->Construct_140f6e9c0();  // this: GUESS (low)
        (*(void**)clone) = NiQuaternionInterpolator_vftable;
        _mm_storeu_si128((__m128i*)&clone->quaternionValueW, _mm_loadu_si128((__m128i*)g_NiQuaternion_2));
        clone->quaternionData = 0;
        clone->lastIdx = 0;
    } else {
        clone = 0;
    }
    ((void (*)(void*, void*, void*))NiKeyBasedInterpolator_CopyMembers)(this, clone, cloning);
    _mm_storeu_si128((__m128i*)&clone->quaternionValueW, _mm_loadu_si128((__m128i*)(&this->quaternionValueW)));
    NiRotData* cloneOldRef = clone->quaternionData;  // this: GUESS (low)
    volatile NiRotData* srcRef = this->quaternionData;  // this: GUESS (low)
    if ((volatile long*)cloneOldRef != (volatile long*)srcRef) {
        if (srcRef)
            _InterlockedIncrement((volatile long*)&srcRef->_refCount);
        clone->quaternionData = (NiRotData*)(srcRef);
        if (cloneOldRef && _InterlockedExchangeAdd((volatile long*)&cloneOldRef->_refCount, -1) == 1)
            ((NiRefObject*)cloneOldRef)->DeleteThis();
    }
    clone->lastIdx = this->lastIdx;
    return clone;  // this: GUESS (low)
}

// sub_140f85500  name: NiQuaternionInterpolator::LoadBinary  // src: FO4_PDB (NiQuaternionInterpolator::LoadBinary, vttail_end sim 0.93)
long long NiQuaternionInterpolator::SetSourceRef(NiStream* source /* src: GUESS (medium) */) {
    SKD_FN(140f85500);
    NiKeyBasedInterpolator_LoadBinary();
    NiQuaternion_LoadBinary(&this->quaternionValueW, source);
    NiObject* newRef = NiStream_ResolveLinkID(source);  // src: GUESS (medium)
    Struct_140f85500_oldRef* oldRef = (Struct_140f85500_oldRef*)this->quaternionData;  // src: GUESS (medium)
    long long ret = (long long)newRef;  // src: GUESS (low)
    if ((char*)oldRef != (char*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        this->quaternionData = (NiRotData*)newRef;
        if (oldRef) {
            // refcount at +8; the last reference releases through the object's vtable slot 1
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1);
            if ((int)ret == 1)
                return ((long long (*)(char*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)((char*)oldRef);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140f85580  name: NiQuaternionInterpolator::RegisterStreamables  // src: FO4_PDB (order: between 140f85500 and 140f855d0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 70, here 70)
// sub_140f85580: if sub_140f6e5d0(this,a2) then forward a2 to this->+0x28 vfunc 0xd0 and return 1; else return 0.
char NiQuaternionInterpolator::SetQuaternionValue(NiStream* value /* src: GUESS (low) */) {
    SKD_FN(140f85580);
    char accepted = ((char (*)(void*, void*))NiKeyBasedInterpolator_RegisterStreamables)(this, value);  // src: GUESS (medium)
    if (accepted) {
        NiRotData* target = this->quaternionData;  // src: GUESS (medium)
        if (target)
            target->RegisterStreamables(value);  // vfunc 0xD0 has no matching header slot
        return 1;
    }
    return accepted;  // src: GUESS (low)
}

// sub_140f855d0  name: NiQuaternionInterpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiQuaternionInterpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f855d0: calls sub_140f6e5e0, sub_140ef9580(a1+0x18, a2), then tail-calls a2->vtbl[0x60](a2, a1->+0x28).
void NiQuaternionInterpolator::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f855d0);
    NiKeyBasedInterpolator_SaveBinary();
    NiQuaternion_SaveBinary(&this->quaternionValueW, stream);
    // tail call through slot 0x0C (SaveLinkID, offset 0x60)
    return (void)(stream->SaveLinkID(this->quaternionData));
}

// sub_140f85610  name: NiQuaternionInterpolator::IsEqual  // src: LE_MAP (?IsEqual@NiQuaternionInterpolator@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
bool NiQuaternionInterpolator::IsEqual(NiObject* other__p /* src: GUESS (high) */) {
    SKD_FN(140f85610);
    NiQuaternionInterpolator* other = (NiQuaternionInterpolator*)other__p;
    if (!((char (*)(void*, void*))NiKeyBasedInterpolator_IsEqual)(this, other))
        return 0;
    // Key-range and value fields must all match before comparing the attached data.
    if (other->quaternionValueW != this->quaternionValueW ||
        other->quaternionValueX != this->quaternionValueX ||
        other->quaternionValueY != this->quaternionValueY ||
        other->quaternionValueZ != this->quaternionValueZ)
        return 0;
    NiRotData* /* src: FO4_PDB */ selfTarget = this->quaternionData;  // src: GUESS (low)
    NiRotData* otherTarget = other->quaternionData;  // src: GUESS (low)
    if (selfTarget) {
        if (!otherTarget)
            return 0;
        if (!selfTarget->IsEqual(otherTarget))
            return 0;
    } else if (otherTarget) {
        return 0;
    }
    return 1;
}

// sub_140f85770  name: NiQuaternionInterpolator::NiQuaternionInterpolator  // src: FO4_PDB (order: between 140f85610 and 140f85a50; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 101, here 76)
// NiQuaternionInterpolator ctor(this, ref): base ctor, vtable, 16B default at +0x18, AddRef ptr at +0x28, dword 0 at +0x30.
NiQuaternionInterpolator* NiQuaternionInterpolator::Construct_140f85770(void* ref /* src: GUESS (medium) */) {
    SKD_FN(140f85770);
    this->Construct_140f6e9c0();  // base NiInterpolator ctor runs first
    (*(void**)this) = NiQuaternionInterpolator_vftable;
    // copies 16 bytes of default values into unk18..unk24
    _mm_storeu_si128((__m128i*)&this->quaternionValueW,
                     _mm_loadu_si128((const __m128i*)g_NiQuaternion_2));
    this->quaternionData = (NiRotData*)(ref);
    if (ref)
        _InterlockedIncrement((volatile long*)((Struct_140f85770_ref*)ref)->refCount);  // AddRef on stored ref
    this->lastIdx = 0;  // dword zero-init
    return this;
}

// sub_140f857d0  name: NiQuaternionInterpolator::NiQuaternionInterpolator  // src: FO4_PDB (order: between 140f85610 and 140f85a50; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 77, here 61)
// Constructs NiQuaternionInterpolator from base ctor, copies 16-byte value to +0x18, zeroes +0x28/+0x30.
NiQuaternionInterpolator* NiQuaternionInterpolator::Construct_140f857d0(void* value /* src: GUESS (medium) */) {
    SKD_FN(140f857d0);
    this->Construct_140f6e9c0();
    __m128i value16 = _mm_loadu_si128((__m128i*)value);  // src: GUESS (medium)
    (*(void**)this) = NiQuaternionInterpolator_vftable;
    _mm_storeu_si128((__m128i*)&this->quaternionValueW, value16);
    this->quaternionData = nullptr;
    this->lastIdx = 0;
    return this;
}

// sub_140f85820  name: NiQuaternionInterpolator::Update  // src: LE_MAP (?Update@NiQuaternionInterpolator@@UAE_NMPAVNiObjectNET@@AAVNiQuaternion@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiQuaternionInterpolator::Update4)
// sub_140f85820: cached-vector update; returns bool (changed/not-equal-to-constant state)
bool NiQuaternionInterpolator::Update(float time /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (low) */, void* value /* src: GUESS (medium) */) {
    SKD_FN(140f85820);
    float* cached = (float*)g_NiQuaternion_2;  // cached constant vector (src: GUESS (low))
    if (time == this->lastTime) {
        _mm_storeu_ps((float*)value, _mm_loadu_ps(&this->quaternionValueW));
        if (cached[0] == this->quaternionValueW && cached[1] == this->quaternionValueX && cached[2] == this->quaternionValueY)
            return cached[3] != this->quaternionValueZ;
    } else {
        NiRotData* keyData = this->quaternionData;  // src: GUESS (low)
        if (keyData) {
            unsigned int count = keyData->numKeys;  // key count (src: GUESS (low))
            if (count) {
                __m128 tmpVec;  // scratch output for the evaluator (src: GUESS (low))
                Opaque_140f85820_keyValue* keyValue = (Opaque_140f85820_keyValue*)NiRotKey_GenInterp(&tmpVec, time, keyData->pkKeys, keyData->type, count,  // evaluated key value (src: GUESS (low))
                                                                                                     &this->lastIdx, keyData->keySize);
                _mm_storeu_ps(&this->quaternionValueW, _mm_loadu_ps((float*)keyValue));
            }
        }
        if (cached[0] == this->quaternionValueW && cached[1] == this->quaternionValueX &&
            cached[2] == this->quaternionValueY && cached[3] == this->quaternionValueZ)
            return 0;
        _mm_storeu_ps((float*)value, _mm_loadu_ps(&this->quaternionValueW));
        this->lastTime = time;
    }
    return 1;
}

// sub_140f85aa0  name: NiQuaternionInterpolator::Collapse  // src: FNV_XBOX_PDB (vtable slot 0x31 of NiQuaternionInterpolator, by order between named slots)
void NiQuaternionInterpolator::Collapse() {
    SKD_FN(140f85aa0);
    NiRotData* keyData = this->quaternionData;  // src: GUESS (medium)
    if (!keyData) return;
    unsigned keyCount = keyData->numKeys;  // src: GUESS (medium)
    int keyType = keyData->type;  // src: GUESS (low)
    Struct_140f85aa0_keyArray* keyArray = (Struct_140f85aa0_keyArray*)keyData->pkKeys;  // src: GUESS (medium)
    unsigned char keyStride = keyData->keySize;  // src: GUESS (medium)
    if (keyCount == 0) {
        // No keys left: drop the key data and reset the cached value range to the default.
        this->quaternionData = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&keyData->_refCount, -1) == 1)
            ((NiRefObject*)keyData)->DeleteThis();
        _mm_storeu_ps(&this->quaternionValueW, _mm_loadu_ps((float*)g_NiQuaternion_2));
        return;
    }
    __m128 firstValue = _mm_loadu_ps(&keyArray->w);  // src: GUESS (low)
    bool replaceData = false;  // src: GUESS (low)
    if (keyCount == 1 && keyType != 4) {
        replaceData = true;
    } else if (((keyType - 1) & 0xFFFFFFFB) == 0) {
        // Check whether every key carries the same value as the first one.
        char allSame = 1;  // src: GUESS (low)
        unsigned i = 1;  // src: GUESS (high)
        char same = 0;  // src: GUESS (low)
        float val0 = keyArray->w;  // src: GUESS (low)
        float val1 = keyArray->x;  // src: GUESS (low)
        float val2 = keyArray->y;  // src: GUESS (low)
        float val3 = keyArray->z;  // src: GUESS (low)
        do {
            if (i >= keyCount) break;
            unsigned offset = i * keyStride;  // src: GUESS (medium)
            bool differs = val0 != *(float*)(offset + (char*)&keyArray->w)  // src: GUESS (medium)
                           || val1 != *(float*)(offset + (char*)&keyArray->x) || val2 != *(float*)(offset + (char*)&keyArray->y) || val3 != *(float*)(offset + (char*)&keyArray->z);
            same = 0;
            if (!differs) same = allSame;
            ++i;
            allSame = same;
        } while (same);
        replaceData = allSame != 0;
    }
    if (replaceData) {
        // Swap in the single shared value and release the previous key data.
        NiRotData* oldData = this->quaternionData;  // src: GUESS (medium)
        if (oldData) {
            this->quaternionData = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&oldData->_refCount, -1) == 1)
                ((NiRefObject*)oldData)->DeleteThis();
        }
        _mm_storeu_ps(&this->quaternionValueW, firstValue);
    }
}

// sub_140f85be0  name: NiQuaternionInterpolator::GetActiveTimeRange  // src: COMMONLIB (vtable slot 0x32 of vtbl_141a5ad80: void GetActiveTimeRange(float& a_start, float& a_end) const, NiInterpolator.h / NiKeyBasedInterpolator.h)
// NiRotData at this+0x28 (numKeys +0x10, keys +0x18, type +0x20, keySize +0x24). No data or no keys: 0, 0.
// Euler keys (type 4): min of the three axis arrays' first times and max of their last times (counts at key+0x14,
// sizes at key+0x2c, arrays at key+0x30). Otherwise first and last key time.
void NiQuaternionInterpolator::GetActiveTimeRange(void* begin__p /* src: GUESS (high) */, void* end__p /* src: GUESS (high) */) {
    SKD_FN(140f85be0);
    float* begin = (float*)begin__p;
    float* end = (float*)end__p;
    NiRotData* data = this->quaternionData;  // src: GUESS (medium) NiRotData, layout from the name comment
    if (data) {
        unsigned int n = data->numKeys;  // src: GUESS (medium) key count
        unsigned char size = data->keySize;  // src: GUESS (medium) key stride
        char* keys = (char*)data->pkKeys;  // src: GUESS (medium) key array
        if (n) {
            if (data->type == 4) {  // Euler rotation keys
                float mn = 3.402823466e+38f;  // src: GUESS (medium) running minimum time
                float mx = -3.402823466e+38f;  // src: GUESS (medium) running maximum time
                for (long long k = 0; k < 3; ++k) {  // src: GUESS (medium) one pass per axis
                    char* arr = *(char**)(keys + 0x30 + k * 8);  // src: GUESS (medium) axis key array
                    int cnt = *(int*)(keys + 0x14 + k * 4);  // src: GUESS (medium) axis key count
                    unsigned char sz = *(unsigned char*)(keys + 0x2c + k);  // src: GUESS (medium) axis key stride
                    float first = *(float*)arr;  // src: GUESS (medium) first key time
                    mn = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(first), _mm_set_ss(mn)));
                    float last = *(float*)(arr + (unsigned int)((cnt - 1) * (int)sz));  // src: GUESS (medium) last key time
                    mx = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(last), _mm_set_ss(mx)));
                }
                *begin = mn;
                *end = mx;
                return;
            }
            *(unsigned int*)begin = *(unsigned int*)keys;
            *end = *(float*)(keys + (unsigned int)((int)(n - 1) * (int)size));
            return;
        }
    }
    *begin = 0.0f;
    *end = 0.0f;
}

// sub_140f85ce0  name: NiQuaternionInterpolator::GetSequenceInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x34 of NiQuaternionInterpolator, by order between named slots)
// sub_140f85ce0: refresh this->+0x28 from sub_140f86ad0 result (refcounted swap), clear +0x30, return sub_140f6cd10((NiInterpolator*)self).
BSGeometry* NiQuaternionInterpolator::GetSequenceInterpolator(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */) {
    SKD_FN(140f85ce0);
    NiInterpolator* interp = (NiInterpolator*)NiInterpolator_GetSequenceInterpolator(this);  // src: GUESS (low)
    Struct_140f85ce0_interpBase* interpBase = (Struct_140f85ce0_interpBase*)interp;  // interpolator data block; +0x28 holds refcounted ref, +0x30 cleared (src: GUESS (low))
    NiRotData* unk28Owner = this->quaternionData;  // source object passed to the refresh helper (src: GUESS (low))
    if (unk28Owner) {
        vlong* newRef = nullptr;  // src: GUESS (medium)
        unk28Owner->GetSequenceData(startTime, endTime, &newRef);  // src: GUESS (low)
        RefGuard g{newRef};
        vlong* oldRef = (vlong*)interpBase->ref;  // src: GUESS (medium)
        if (oldRef != newRef) {
            if (newRef)
                _InterlockedIncrement(newRef + 2);
            *(vlong**)&interpBase->ref = newRef;
            relRef(oldRef);
        }
        interpBase->unk30 = 0;
        return (BSGeometry*)(interpBase);  // src: GUESS (low)
    }
    return (BSGeometry*)(interp);  // src: GUESS (low)
}

// sub_140f85eb0  name: NiQuaternionInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiQuaternionInterpolator@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiQuaternionInterpolator::~NiQuaternionInterpolator (src: FNV_XBOX_PDB))
NiQuaternionInterpolator* NiQuaternionInterpolator::DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(140f85eb0);
    try {
        NiRotData* refCount = this->quaternionData;  // src: GUESS (medium) refcount object at +0x28
        // Last reference: destroy via the object's vtable slot 1 (+0x08).
        if (refCount && _InterlockedExchangeAdd((volatile long*)&refCount->_refCount, -1) == 1)
            ((NiRefObject*)refCount)->DeleteThis();
        NiKeyBasedInterpolator_dtor_6e600((void**)this);
        // Bit 0 of freeSelf requests the sized delete of this object.
        if (freeSelf & 1)
            operator_delete_sized(this, 0x38);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140f856a0  name: NiQuaternionInterpolator::CreateObject  // src: FO4_PDB (order: between 140f85610 and 140f85a50; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 216, here 196)
// sub_140f856a0: TLS-tag-guarded allocation + NiQuaternionInterpolator ctor (0x38 bytes); returns object or null.
// static
NiQuaternionInterpolator* NiQuaternionInterpolator::CreateObject() {
    SKD_FN(140f856a0);
    TagScope_140f856a0 tag(&tls_memContext, 0x3f);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiQuaternionInterpolator* obj = (NiQuaternionInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (high)
    if (obj) {
        obj->Construct_140f6e9c0();
        (*(void**)obj) = NiQuaternionInterpolator_vftable;
        _mm_storeu_ps(&obj->quaternionValueW, _mm_loadu_ps((const float*)g_NiQuaternion_2));
        obj->quaternionData = 0;
        obj->lastIdx = 0;
    } else {
        obj = nullptr;
    }
    return obj;
}

// sub_140f859c0  name: NiQuaternionInterpolator::GetKeyCount  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3a of NiKeyBasedInterpolator; 6 of 6 other sourced functions in this slot have the name)
// sub_140f859c0: returns *(uint32_t*)(*(void**)((char*)self + 0x28) + 0x10), or 0 if null.
uint32_t NiQuaternionInterpolator::GetKeyCount_140f859c0() {
    SKD_FN(140f859c0);
    const void* self = (const void*)this;
    const Struct_140f859c0_p* p = (Struct_140f859c0_p*)*reinterpret_cast<const char* const*>(static_cast<const char*>(self) + 0x28);
    if (p)
        return *(const uint32_t*)&p->keyCount;
    return 0;
}

// sub_140f859e0  name: NiQuaternionInterpolator::GetKeyType  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3b of NiKeyBasedInterpolator; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there; 4 of 6 other sourced functions in this slot have the name)
// sub_140f859e0: returns *(unsigned int*)(*(char**)((char*)self + 0x28) + 0x20) or 0 if null
uint32_t NiQuaternionInterpolator::GetKeyType_140f859e0() {
    SKD_FN(140f859e0);
    NiRotData* p = this->quaternionData;
    if (!p)
        return 0;
    return p->type;
}

// sub_140f85a10  name: NiQuaternionInterpolator::GetKeyArray  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3d of NiKeyBasedInterpolator; 7 of 7 other sourced functions in this slot have the name)
// sub_140f85a10: returns *(*(this + 0x28) + 0x18) if *(this + 0x28) is non-null, else 0.
void* NiQuaternionInterpolator::GetKeyArray_140f85a10() {
    SKD_FN(140f85a10);
    NiRotData* p = this->quaternionData;
    if (!p)
        return 0;
    return p->pkKeys;
}

// sub_140f85a30  name: NiQuaternionInterpolator::GetKeyStride  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3e of NiKeyBasedInterpolator; 7 of 7 other sourced functions in this slot have the name)
// sub_140f85a30: returns byte at *(this + 0x28) + 0x24 if *(this + 0x28) is non-null, else 0.
unsigned int NiQuaternionInterpolator::GetKeyStride_140f85a30() {
    SKD_FN(140f85a30);
    const NiRotData* p = this->quaternionData;
    if (!p)
        return (unsigned int)(unsigned char)(0);
    return (unsigned int)(unsigned char)((const uint8_t)p->keySize);
}

// sub_140f85a50  name: NiQuaternionInterpolator::GetChannelPosed  // src: LE_MAP (?GetChannelPosed@NiQuaternionInterpolator@@UBE_NG@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f85a50: checks null at +0x28 and 4-float inequality at +0x18 against DAT_14331ec90..9c
bool NiQuaternionInterpolator::GetChannelPosed_140f85a50() {
    SKD_FN(140f85a50);
    const Obj* selfObj = (const Obj*)this;
    if (selfObj->ptr28 == nullptr) {
        if ((*(float*)&g_NiQuaternion_2) != selfObj->x ||
            g_NiQuaternionInterpolator_float != selfObj->y ||
            g_NiQuaternionInterpolator_float_2 != selfObj->z ||
            g_NiQuaternionInterpolator_float_3 != selfObj->w) {
            return true;
        }
    }
    return false;
}
