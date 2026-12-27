// NiColorInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorInterpolator.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiKeyBasedInterpolator.h"
#include "types/NiColorInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiObject.h"
#include "types/NiColorData.h"
#include "types/NiStream.h"
#include "types/NiObjectNET.h"
#include <string.h>
#include <stdint.h>
#include "types/NiInterpolator.h"
#include "types/BSGeometry.h"
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_140f622e0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f622e0_cloning;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiKeyBasedInterpolator_CopyMembers();  // 140f6e5a0
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_141a53958[];
extern "C" char DAT_1420cf2d0[];
namespace {
struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x3f;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void NiKeyBasedInterpolator_LoadBinary();  // 140f6e5b0
extern "C" void NiColorA_LoadBinary_f31c0(void* a, NiStream* b);  // 140ef31c0
extern "C" NiObject* NiStream_ResolveLinkID(NiStream* a);  // 140ee5310
extern "C" void NiKeyBasedInterpolator_RegisterStreamables();  // 140f6e5d0
extern "C" void NiKeyBasedInterpolator_SaveBinary();  // 140f6e5e0
extern "C" void NiColorA_SaveBinary_f32b0(void* a, NiStream* b);  // 140ef32b0
extern "C" void NiKeyBasedInterpolator_IsEqual();  // 140f6e5f0
extern "C" void* NiColorKey_GenInterp(void* out, float t, void* keys, int a4, int count, void* lastIdx, unsigned char keySize);  // 140f6f150
#define K(i) (((float*)g_NiBlendColorInterpolator_float)[(i)])
extern "C" BSGeometry* NiInterpolator_GetSequenceInterpolator(NiInterpolator* self);  // 140f6cd10
extern "C" void NiColorData_GetSequenceData(NiColorData* p, float x, float y, void** out);  // 140f62090
extern "C" void NiKeyBasedInterpolator_dtor_6e600(void** a);  // 140f6e600
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope_140f62610 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140f62610(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f62610() { *slot = old; }
};
}

// sub_140f622e0  name: NiColorInterpolator::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// Constructs/copies a NiColorInterpolator-like object (0x38 bytes) from self under a TLS tag scope.
NiColorInterpolator* NiColorInterpolator::CreateClone(void* cloning__p /* src: COMMONLIB (CreateClone arg a_cloning) */) {
    SKD_FN(140f622e0);
    Opaque_140f622e0_cloning* cloning = (Opaque_140f622e0_cloning*)cloning__p;
    TagScope tag;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiColorInterpolator* clone = (NiColorInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38ull, 0, false);  // src: GUESS (medium) new object
    if (clone) {
        clone->Construct_140f6e9c0();  // src: GUESS (low)
        (*(void**)(clone)) = NiColorInterpolator_vftable;
        _mm_storeu_ps((float*)&clone->colorValue, _mm_loadu_ps((float*)g_NiBlendColorInterpolator_float));
        clone->colorData = nullptr;
        clone->lastIndex = 0;
    } else {
        clone = nullptr;
    }
    ((void (*)(char*, char*, char*))NiKeyBasedInterpolator_CopyMembers)((char*)this, (char*)clone, (char*)cloning);
    _mm_storeu_ps((float*)&clone->colorValue, _mm_loadu_ps((float*)&this->colorValue));
    NiColorData* oldData = clone->colorData;  // src: GUESS (medium) previous colorData ref
    volatile NiColorData* newData = this->colorData;  // src: GUESS (medium) colorData of source
    if ((volatile long*)oldData != (volatile long*)newData) {
        if (newData)
            _InterlockedIncrement((volatile long*)&newData->_refCount);
        *(volatile long**)&clone->colorData = (volatile long*)newData;
        if (oldData && _InterlockedExchangeAdd((volatile long*)&oldData->_refCount, -1) == 1)
            ((NiRefObject*)oldData)->DeleteThis();
    }
    clone->lastIndex = this->lastIndex;
    return clone;  // src: GUESS (low)
}

// sub_140f62470  name: NiColorInterpolator::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
__int64 NiColorInterpolator::LoadBinary_140f62470(NiStream* stream) {
    SKD_FN(140f62470);
    NiKeyBasedInterpolator_LoadBinary();
    NiColorA_LoadBinary_f31c0(&this->colorValue, stream);
    NiColorData* newData = (NiColorData*)NiStream_ResolveLinkID(stream);  // src: GUESS (medium)
    NiColorData* oldColorData = this->colorData;  // src: GUESS (medium)
    __int64 result = (__int64)newData;  // src: GUESS (low)
    if ((void*)oldColorData != (void*)newData) {
        if (newData)
            _InterlockedIncrement((volatile long*)&newData->_refCount);
        this->colorData = newData;
        if (oldColorData) {
            // release the previous reference; delete when it was the last one
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldColorData->_refCount, -1);
            if ((int)result == 1)
                return ((__int64 (*)(void*))(*(const NiColorData_vtbl**)(oldColorData))->DeleteThis)(oldColorData);
        }
    }
    return result;
}

// sub_140f624f0  name: NiColorInterpolator::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
bool NiColorInterpolator::RegisterStreamables(NiStream* stream) {
    SKD_FN(140f624f0);
    char result = ((char (*)(void*, NiStream*))NiKeyBasedInterpolator_RegisterStreamables)(this, stream);
    if (result) {
        NiColorData* colorDataRef = this->colorData;  // src: GUESS (confidence: medium)
        if (colorDataRef)
            colorDataRef->RegisterStreamables(stream);
        return 1;
    }
    return result;
}

// sub_140f62540  name: NiColorInterpolator::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f62540: call nullsub, forward (a1+0x18, a2) to sub_140ef32b0, then tail-dispatch a2->vfunc[0x60](a2, a1->[0x28]).
void NiColorInterpolator::SaveBinary(NiStream* stream) {
    SKD_FN(140f62540);
    NiKeyBasedInterpolator_SaveBinary();
    // colorValue sits at +0x18; the callee takes it as a raw pointer
    NiColorA_SaveBinary_f32b0(&this->colorValue, stream);
    // vtbl slot 0x0C is SaveLinkID; the call returns __int64 in this build, so it stays a cast
    return (void)((__int64)stream->SaveLinkID((NiObject*)(*(__int64*)&this->colorData)));
}

// sub_140f62580  name: NiColorInterpolator::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// Compares two objects field-wise: callee check, four float fields at +0x18..+0x24, then pointer at +0x28 via vtable+0xE0.
bool NiColorInterpolator::IsEqual(NiObject* object) {
    SKD_FN(140f62580);
    if (!((bool (*)(char*, char*))NiKeyBasedInterpolator_IsEqual)((char*)this, (char*)object))
        return 0;
    // object is the other interpolator; its colorValue sits at the same +0x18 offset
    NiColorInterpolator* other = (NiColorInterpolator*)object;  // src: GUESS (medium)
    if (other->colorValue.red != this->colorValue.red || other->colorValue.green != this->colorValue.green || other->colorValue.blue != this->colorValue.blue || other->colorValue.alpha != this->colorValue.alpha)
        return 0;
    NiColorData* colorData = this->colorData;
    // both sides must agree on whether colour data is present
    NiColorData* otherData = other->colorData;  // src: GUESS (medium)
    if (colorData) {
        if (!otherData)
            return 0;
        if (!colorData->IsEqual(otherData))
            return 0;
    } else if (otherData) {
        return 0;
    }
    return 1;
}

// sub_140f626e0  name: NiColorInterpolator::NiColorInterpolator  // src: FO4_PDB (NiColorInterpolator::NiColorInterpolator, Diaphora partial match (Local affinity, ratio 0.796), agrees with candidate rank 1)
NiColorInterpolator* NiColorInterpolator::Construct_140f626e0(NiColorData* colorData /* src: GUESS (medium) */) {
    SKD_FN(140f626e0);
    this->Construct_140f6e9c0();
    (*(void**)this) = NiColorInterpolator_vftable;
    __m128i defaultColor = _mm_loadu_si128((__m128i*)g_NiBlendColorInterpolator_float);  // src: GUESS (medium) (16-byte default copied into colorValue)
    _mm_storeu_si128((__m128i*)&this->colorValue, defaultColor);
    this->colorData = colorData;
    if (colorData)
        _InterlockedIncrement((volatile long*)&colorData->_refCount);  // take a reference on the stored colorData
    this->lastIndex = 0;
    return this;
}

// sub_140f62740  name: NiColorInterpolator::NiColorInterpolator  // src: FO4_PDB (NiColorInterpolator::NiColorInterpolator, grow rv6 G3 (name deferred to rv7: file was in a READY batch))
NiColorInterpolator* NiColorInterpolator::Construct_140f62740(void* colorValue__p) {
    SKD_FN(140f62740);
    __m128i* colorValue /* src: GUESS (medium) */ = (__m128i*)colorValue__p;
    this->Construct_140f6e9c0();
    __m128i value = _mm_loadu_si128(colorValue);  // src: GUESS (medium)
    (*(void**)this) = NiColorInterpolator_vftable;
    _mm_storeu_si128((__m128i*)&this->colorValue, value);
    this->colorData = 0;
    this->lastIndex = 0;
    return this;
}

// sub_140f62790  name: NiColorInterpolator::Update2  // src: COMMONLIB (vtable slot 0x26: bool Update2(float a_time, NiObjectNET* a_target, NiColorA& a_value) override)
// sub_140f62790: float-keyed 16-byte vector cache update with constant-vector compare; returns bool.
bool NiColorInterpolator::Update2(float time /* src: GUESS (high) */, NiObjectNET* target /* src: GUESS (high) */, void* value /* src: GUESS (high) */) {
    SKD_FN(140f62790);
    char buf[16];  // src: GUESS (low) scratch for the key lookup result
    if (time == this->lastTime) {
        _mm_storeu_ps((float*)value, _mm_loadu_ps((float*)&this->colorValue));
        if (K(0) == this->colorValue.red && K(1) == this->colorValue.green &&
            K(2) == this->colorValue.blue) {
            return K(3) != this->colorValue.alpha;
        }
    } else {
        NiColorData* colorData = this->colorData;
        if (colorData) {
            int keyCount = colorData->numKeys;  // src: GUESS (medium)
            if (keyCount) {
                _mm_storeu_ps((float*)&this->colorValue,
                              _mm_loadu_ps((float*)NiColorKey_GenInterp(buf, time,
                                                                        colorData->keys,
                                                                        colorData->type, keyCount,
                                                                        &this->lastIndex,
                                                                        colorData->keySize)));
            }
        }
        if (K(0) == this->colorValue.red && K(1) == this->colorValue.green &&
            K(2) == this->colorValue.blue && K(3) == this->colorValue.alpha) {
            return 0;
        }
        _mm_storeu_ps((float*)value, _mm_loadu_ps((float*)&this->colorValue));
        this->lastTime = time;
    }
    return 1;
}

// sub_140f62b70  name: NiColorInterpolator::GetSequenceInterpolator  // src: COMMONLIB (vtable slot 0x34: NiInterpolator* GetSequenceInterpolator(float a_start, float a_end) override)
BSGeometry* NiColorInterpolator::GetSequenceInterpolator(float startTime /* src: GUESS (high) */, float endTime /* src: GUESS (high) */) {
    SKD_FN(140f62b70);
    BSGeometry* interp = NiInterpolator_GetSequenceInterpolator(this);  // src: GUESS (medium) returned sequence interpolator, layout not in shown headers
    NiColorData* data = this->colorData;  // src: GUESS (low)
    if (data) {
        NiRefObject* outRef = 0;  // src: GUESS (medium) out-param filled by sub_140f62090
        NiColorData_GetSequenceData(data, startTime, endTime, (void**)&outRef);  // src: GUESS (low)
        NiRefObject* newRef = outRef;  // src: GUESS (medium) new ref-counted value to store at +0x28
        NiRefObject* oldRef = (NiRefObject*)*(void**)&interp->extraDataSize;  // src: GUESS (medium) previously stored ref
        if (oldRef != outRef) {
            if (outRef)
                _InterlockedIncrement((volatile long*)&outRef->_refCount);
            *(void**)&interp->extraDataSize = newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
        }
        *(int*)&interp->parent = 0;
        NiRefObject* tmpRef = outRef;  // src: GUESS (low) temporary release of the out-param ref
        if (tmpRef && _InterlockedExchangeAdd((volatile long*)&tmpRef->_refCount, -1) == 1)
            tmpRef->DeleteThis();
        return interp;  // src: GUESS (low)
    }
    return interp;  // src: GUESS (low)
}

// sub_140f62d10  name: NiColorInterpolator::~NiColorInterpolator  // src: COMMONLIB (vtable slot 0x0: ~NiColorInterpolator() override)
NiColorInterpolator* NiColorInterpolator::DeletingDtor(unsigned int flags) {
    SKD_FN(140f62d10);
    NiColorData* obj = this->colorData;
    if (obj && _InterlockedExchangeAdd((volatile long*)(&obj->_refCount), -1) == 1)
        obj->DeleteThis();
    NiKeyBasedInterpolator_dtor_6e600((void**)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140f62610  name: NiColorInterpolator::CreateObject  // src: FO4_PDB (NiColorInterpolator::CreateObject, grow rv6 G3)
// sub_140f62610: cloned from sub_140f856a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f62610: TLS-tag-guarded allocation + NiQuaternionInterpolator ctor (0x38 bytes); returns object or null.
// static
NiColorInterpolator* NiColorInterpolator::CreateObject() {
    SKD_FN(140f62610);
    TagScope_140f62610 tag(&g_tlsTag, 0x3f);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiColorInterpolator* obj = (NiColorInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140f6e9c0();  // src: GUESS (low)
        *(void**)obj = NiColorInterpolator_vftable;
        _mm_storeu_ps((float*)&obj->colorValue, _mm_loadu_ps((const float*)g_NiBlendColorInterpolator_float));
        obj->colorData = 0;
        obj->lastIndex = 0;
    } else {
        obj = nullptr;
    }
    return obj;  // src: GUESS (low)
}

// sub_140f62930  name: NiColorInterpolator::GetKeyCount  // src: COMMONLIB (vtable slot 0x3a: std::uint32_t GetKeyCount(std::uint16_t a_channel) const override)
// sub_140f62930: returns *(uint32_t*)(*(void**)(this + 0x28) + 0x10) if non-null, else 0.
uint32_t NiColorInterpolator::GetKeyCount_140f62930() {
    SKD_FN(140f62930);
    NiColorData* p = this->colorData;
    if (!p)
        return 0;
    return p->numKeys;
}

// sub_140f62950  name: NiColorInterpolator::GetKeyType  // src: FO4_PDB (by vtable slot, confidence: high: slot 0x3b of NiKeyBasedInterpolator; Fallout 4's order, and what the functions return (the data's type, then its content); CommonLib has the two the other way round)
// sub_140f62950: returns *(unsigned int*)(*(char**)((char*)self + 0x28) + 0x20) if the pointer is non-null, else 0.
unsigned int NiColorInterpolator::GetKeyType_140f62950() {
    SKD_FN(140f62950);  // src: GUESS (confidence: medium) (read off the code: this -> NiColorInterpolator)
    const NiColorData* p = this->colorData;
    if (!p)
        return 0;
    return p->type;
}

// sub_140f62980  name: NiColorInterpolator::GetKeyArray  // src: COMMONLIB (vtable slot 0x3d: void* GetKeyArray(std::uint16_t a_channel) const override)
// sub_140f62980: returns *(void**)(*(char**)((char*)self + 0x28) + 0x18) if non-null, else nullptr.
void* NiColorInterpolator::GetKeyArray_140f62980() {
    SKD_FN(140f62980);
    NiColorData* p = this->colorData;
    if (!p)
        return 0;
    return p->keys;
}

// sub_140f629a0  name: NiColorInterpolator::GetKeyStride  // src: COMMONLIB (vtable slot 0x3e: std::uint8_t GetKeyStride(std::uint16_t a_channel) const override)
// sub_140f629a0: returns the byte at +0x24 of the pointer at [this+0x28], or 0 if null.
unsigned int NiColorInterpolator::GetKeyStride_140f629a0() {
    SKD_FN(140f629a0);
    const NiColorData* p = this->colorData;
    if (!p)
        return (unsigned int)(unsigned char)(0);
    return (unsigned int)(unsigned char)((const uint8_t)p->keySize);
}
