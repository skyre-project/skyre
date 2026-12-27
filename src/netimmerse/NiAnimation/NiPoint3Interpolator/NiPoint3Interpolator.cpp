// NiPoint3Interpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPoint3Interpolator.h
#include "module_tls.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiKeyBasedInterpolator.h"
#include "types/NiPosData.h"
#include "types/NiPoint3Interpolator.h"
#include <intrin.h>
#include "types/NiObject.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSShaderProperty.h"
#include "types/NiInterpolator.h"
#include "types/BSGeometry.h"
#include "types/NiRefObject.h"
#include "types/NiPosDataKey.h"
#include "global_names.h"  // global names

// Opaque_140f847e0_cloneCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f847e0_cloneCtx;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a5aa88[];
extern "C" float DAT_1420cf2c0;
extern "C" float DAT_1420cf2c4;
extern "C" float DAT_1420cf2c8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiKeyBasedInterpolator_CopyMembers();  // 140f6e5a0
namespace {
struct TagScope {
    char* p;
    int old;
    TagScope(char* tp) : p(tp) {
        old = ((ModuleTls*)p)->allocTag;
        ((ModuleTls*)p)->allocTag = 0x3F;
    }
    ~TagScope() { ((ModuleTls*)p)->allocTag = old; }
};
}
extern "C" char* NiStream_ResolveLinkID(NiStream* p);  // 140ee5310
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void NiKeyBasedInterpolator_LoadBinary();  // 140f6e5b0
extern "C" void NiKeyBasedInterpolator_RegisterStreamables();  // 140f6e5d0
extern "C" void NiKeyBasedInterpolator_SaveBinary();  // 140f6e5e0
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" void NiKeyBasedInterpolator_IsEqual();  // 140f6e5f0
extern "C" unsigned int* NiPosKey_GenInterp(void* ret, float a, void* p, unsigned int r9v, unsigned int n, void* out, unsigned char flag);  // 140f6fdb0
extern "C" BSGeometry* NiInterpolator_GetSequenceInterpolator(NiInterpolator* self);  // 140f6cd10
extern "C" void NiPosData_GetSequenceData(NiPosData* src, float x, float y, void** out);  // 140f71990
extern "C" void NiKeyBasedInterpolator_dtor_6e600(void** a);  // 140f6e600
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140f84f30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f84f30_a1 {
    unsigned char _pad_0[0x18];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140f84f30_a1) == 0x30, "Struct_140f84f30_a1 layout");
}
namespace {
// Struct_140f84f70_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f84f70_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f84f70_vtbl) == 0x10, "Struct_140f84f70_vtbl layout");
}
namespace {
// Struct_140f84f70_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f84f70_k {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
};
static_assert(sizeof(Struct_140f84f70_k) == 0x10, "Struct_140f84f70_k layout");
}
namespace {

struct NiPosData_140f84f70 {
    Struct_140f84f70_vtbl* vtbl;
    volatile long refCount;
    int pad0C;
    uint32_t numKeys;
    char* keys;
    uint32_t keyType;
    uint8_t keySize;
};

struct TargetObj {
    char pad00[0x18];
    float pos[3];
    int pad24;
    NiPosData_140f84f70* posData;
};

}

// sub_140f847e0  name: NiPoint3Interpolator::CreateClone  // src: FO4_PDB (NiPoint3Interpolator::CreateClone, vttail_end sim 0.81)
// Allocates and copies a NiPoint3Interpolator from src (TLS-tagged, refcounted shared ptr copy).
NiPoint3Interpolator* NiPoint3Interpolator::CreateClone(void* cloneCtx__p /* src: GUESS (low) */) {
    SKD_FN(140f847e0);
    Opaque_140f847e0_cloneCtx* cloneCtx = (Opaque_140f847e0_cloneCtx*)cloneCtx__p;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // this: GUESS (medium)
    TagScope tg((char*)tlsBase);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPoint3Interpolator* newInterp = (NiPoint3Interpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // this: GUESS (medium)
    if (newInterp) {
        newInterp->Construct_140f6e9c0();  // this: GUESS (low)
        (*(void**)(newInterp)) = NiPoint3Interpolator_vftable;
        newInterp->point3Value.x = NiInterpolator_INVALID_POINT3;
        newInterp->point3Value.y = g_NiBlendPoint3Interpolator_Update3_float;
        newInterp->point3Value.z = g_NiBlendPoint3Interpolator_Update3_float_2;
        newInterp->point3Data = 0;
        newInterp->lastIdx = 0;
    } else {
        newInterp = 0;
    }
    ((void (*)(char*, char*, char*))NiKeyBasedInterpolator_CopyMembers)((char*)this, (char*)newInterp, (char*)cloneCtx);
    newInterp->point3Value.x = this->point3Value.x;
    newInterp->point3Value.y = this->point3Value.y;
    newInterp->point3Value.z = this->point3Value.z;
    NiPosData* oldPosData = newInterp->point3Data;  // this: GUESS (medium)
    NiPosData* newPosData = this->point3Data;  // this: GUESS (medium)
    if (((char*)oldPosData) != (char*)newPosData) {
        // Take a reference on the new NiPosData before releasing the old one.
        if (newPosData)
            _InterlockedIncrement((volatile long*)&newPosData->_refCount);
        newInterp->point3Data = newPosData;
        if (oldPosData && _InterlockedExchangeAdd((volatile long*)&oldPosData->_refCount, -1) == 1)
            oldPosData->DeleteThis();
    }
    newInterp->lastIdx = this->lastIdx;
    return newInterp;  // this: GUESS (low)
}

// sub_140f849c0  name: NiPoint3Interpolator::LoadBinary  // src: FO4_PDB (NiPoint3Interpolator::LoadBinary, vttail_end sim 0.93)
long long NiPoint3Interpolator::LoadBinary(BSStream* ctx /* src: GUESS (low) */) {
    SKD_FN(140f849c0);
    ((void (*)(char*))NiKeyBasedInterpolator_LoadBinary)((char*)this);
    ReadNiPoint3((char*)&this->point3Value, ctx);
    NiObject* newData = (NiObject*)NiStream_ResolveLinkID(ctx);  // src: GUESS (medium)
    NiPosData* oldData = this->point3Data;  // src: GUESS (medium)
    if (((volatile long*)oldData) != (volatile long*)newData) {
        // take a reference on the new object before dropping the old one
        if (newData)
            _InterlockedIncrement((volatile long*)&newData->_refCount);
        this->point3Data = (NiPosData*)newData;
        if (oldData) {
            long prevRefs = _InterlockedExchangeAdd((volatile long*)oldData + 2, -1);  // src: GUESS (medium)
            if (prevRefs == 1)
                return ((long long (*)(volatile long*))(*(const NiPosData_vtbl**)(oldData))->DeleteThis)((volatile long*)oldData);
        }
    }
    return (long long)newData;
}

// sub_140f84a40  name: NiPoint3Interpolator::RegisterStreamables  // src: LE_MAP (?RegisterStreamables@NiPoint3Interpolator@@UAE_NAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f84a40: if gate(a1,a2) then dispatch a2 to a1->[0x28] vfunc +0xd0 (if set); return 1, else gate result.
char NiPoint3Interpolator::RegisterStreamables_140f84a40(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f84a40);
    char gateResult = ((char (*)(void*, void*))NiKeyBasedInterpolator_RegisterStreamables)(this, stream);  // src: GUESS (medium)
    if (gateResult) {
        NiPosData* posData = this->point3Data;  // src: GUESS (medium)
        if (posData)
            posData->RegisterStreamables(stream);  // vtbl slot 01A = +0xD0
        return 1;
    }
    return gateResult;  // src: GUESS (low)
}

// sub_140f84a90  name: NiPoint3Interpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiPoint3Interpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f84a90: calls thunk 0x140f6e5e0 and sub_140edc070(a1+0x18, a2), then tail-calls a2->vfn[0x60](a2, a1->[0x28]).
void NiPoint3Interpolator::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f84a90);
    NiKeyBasedInterpolator_SaveBinary();
    NiPoint3_SaveBinary((char*)&this->point3Value, stream);
    // vtbl slot 0x60 (/* 00C */) is SaveLinkID; the call is a tail call, so its result is returned as-is
    return (void)(stream->SaveLinkID(this->point3Data));
}

// sub_140f84ad0  name: NiPoint3Interpolator::IsEqual  // src: LE_MAP (?IsEqual@NiPoint3Interpolator@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Compares a1/a2 after sub_140f6e5f0 succeeds: matching floats at +0x18/+0x1C/+0x20, then +0x28 pointers match via virtual +0xE0.
char NiPoint3Interpolator::IsEqual(NiPoint3Interpolator* other /* src: GUESS (medium) */) {
    SKD_FN(140f84ad0);
    if (!((char (*)(void*, void*))NiKeyBasedInterpolator_IsEqual)(this, other) || other->point3Value.x != this->point3Value.x || other->point3Value.y != this->point3Value.y || other->point3Value.z != this->point3Value.z) {
        return 0;
    }
    NiPosData* selfData = this->point3Data;  // src: GUESS (medium) (NiPosData held at +0x28)
    NiPosData* otherData = other->point3Data;  // src: GUESS (medium) (NiPosData held at +0x28)
    if (selfData) {
        // IsEqual is virtual slot 0x1C (+0xE0)
        if (!otherData || !selfData->IsEqual(otherData))
            return 0;
    } else if (otherData) {
        return 0;
    }
    return 1;
}

// sub_140f84c30  name: NiPoint3Interpolator::NiPoint3Interpolator  // src: FO4_PDB (NiPoint3Interpolator::NiPoint3Interpolator, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
NiPoint3Interpolator* NiPoint3Interpolator::Construct_140f84c30(NiPosData* posData /* src: GUESS (medium) */) {
    SKD_FN(140f84c30);
    this->Construct_140f6e9c0();
    (*(void**)this) = NiPoint3Interpolator_vftable;
    this->point3Value.x = NiInterpolator_INVALID_POINT3;
    this->point3Value.y = g_NiBlendPoint3Interpolator_Update3_float;
    this->point3Value.z = g_NiBlendPoint3Interpolator_Update3_float_2;
    this->point3Data = posData;
    if (posData)
        _InterlockedIncrement((volatile long*)&posData->_refCount);  // +8 is the object's refcount field
    this->lastIdx = 0;
    return this;
}

// sub_140f84ca0  name: NiPoint3Interpolator::NiPoint3Interpolator  // src: FO4_PDB (NiPoint3Interpolator::NiPoint3Interpolator, exact hash of the masked bytes, unique on both sides)
// NiPoint3Interpolator ctor: base init, vptr, copy NiPoint3 at +0x18, zero +0x28/+0x30; returns this.
NiPoint3Interpolator* NiPoint3Interpolator::Construct_140f84ca0(unsigned int* point /* src: GUESS (medium) */) {
    SKD_FN(140f84ca0);
    this->Construct_140f6e9c0();
    // vptr store at offset 0 (__vftable)
    (*(void**)this) = NiPoint3Interpolator_vftable;
    // copy the three float-sized words of the NiPoint3 argument into +0x18..+0x20
    *(unsigned int*)&this->point3Value.x = point[0];
    *(unsigned int*)&this->point3Value.y = point[1];
    *(unsigned int*)&this->point3Value.z = point[2];
    // clear the NiPosData pointer and the trailing int
    this->point3Data = nullptr;
    this->lastIdx = 0;
    return this;
}

// sub_140f84cf0  name: NiPoint3Interpolator::Update3  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x27 of NiInterpolator; the name our header has for it from CommonLib)
// sub_140f84cf0: cached-vector refresh; returns true if the cached triple changed (or the fast path's comparison fails).
unsigned int NiPoint3Interpolator::Update3(float time /* src: GUESS (medium) */, BSShaderProperty* reserved /* src: GUESS (low) */, unsigned int* out /* src: GUESS (medium) */) {
    SKD_FN(140f84cf0);
    if (time == this->lastTime) {
        out[0] = *(unsigned int*)&this->point3Value.x;
        out[1] = *(unsigned int*)&this->point3Value.y;
        out[2] = *(unsigned int*)&this->point3Value.z;
        if (NiInterpolator_INVALID_POINT3 == this->point3Value.x && g_NiBlendPoint3Interpolator_Update3_float == this->point3Value.y)
            return (unsigned int)(bool)(g_NiBlendPoint3Interpolator_Update3_float_2 != this->point3Value.z);
    } else {
        NiPosData* posData = this->point3Data;  // run-time NiPosData, may be null (src: GUESS (low))
        if (posData) {
            unsigned int keyCount = posData->numKeys;  // src: GUESS (medium)
            if (keyCount) {
                unsigned int buf[4];
                unsigned int* keyVals = NiPosKey_GenInterp(buf, time, posData->pkKeys,  // src: GUESS (low)
                                                           posData->type, keyCount,
                                                           &this->lastIdx,
                                                           posData->keySize);
                *(unsigned int*)&this->point3Value.x = keyVals[0];
                *(unsigned int*)&this->point3Value.y = keyVals[1];
                *(unsigned int*)&this->point3Value.z = keyVals[2];
            }
        }
        float cachedX = this->point3Value.x;  // src: GUESS (medium)
        if (cachedX == NiInterpolator_INVALID_POINT3 && g_NiBlendPoint3Interpolator_Update3_float == this->point3Value.y && g_NiBlendPoint3Interpolator_Update3_float_2 == this->point3Value.z) {
            return 0;
        }
        out[0] = *(unsigned int*)&cachedX;
        out[1] = *(unsigned int*)&this->point3Value.y;
        out[2] = *(unsigned int*)&this->point3Value.z;
        this->lastTime = time;
    }
    return 1;
}

// sub_140f850f0  name: NiPoint3Interpolator::GetSequenceInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x34 of NiPoint3Interpolator, by order between named slots)
BSGeometry* NiPoint3Interpolator::GetSequenceInterpolator(float startTime /* src: GUESS (high) */, float endTime /* src: GUESS (high) */) {
    SKD_FN(140f850f0);
    BSGeometry* interp = NiInterpolator_GetSequenceInterpolator(this);  // src: GUESS (medium) NiInterpolator returned by the base call
    NiPosData* posData = this->point3Data;  // src: GUESS (medium) run-time type from the header comment
    if (posData) {
        volatile long* refOut = 0;  // src: GUESS (medium) output slot for the new shared ref
        NiPosData_GetSequenceData(posData, startTime, endTime, (void**)&refOut);
        volatile long* newRef = refOut;  // src: GUESS (medium) ref produced by the lookup
        NiRefObject* oldRef = (NiRefObject*)*(volatile long**)&interp->extraDataSize;  // src: GUESS (medium) previous ref held by the interpolator
        if ((volatile long*)oldRef != refOut) {
            if (refOut)
                _InterlockedIncrement(refOut + 2);
            *(volatile long**)&interp->extraDataSize = newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
        }
        *(int*)&interp->parent = 0;
        volatile long* tmpRef = refOut;  // src: GUESS (low) temporary copy for the release below
        if (refOut) {
            if (_InterlockedExchangeAdd(refOut + 2, -1) == 1)
                ((NiRefObject*)tmpRef)->DeleteThis();
        }
        return interp;  // src: GUESS (low)
    }
    return interp;  // src: GUESS (low)
}

// sub_140f852a0  name: NiPoint3Interpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiPoint3Interpolator@@UAEPAXI@Z, matched by vtable slot 0x0 of NiPoint3Interpolator; was: NiPoint3Interpolator::~NiPoint3Interpolator (src: FNV_XBOX_PDB))
NiPoint3Interpolator* NiPoint3Interpolator::DeletingDtor(unsigned int a2) {
    SKD_FN(140f852a0);
    NiPosData* p = this->point3Data;
    if (p && _InterlockedExchangeAdd((volatile long*)(&p->_refCount), -1) == 1)
        p->DeleteThis();
    NiKeyBasedInterpolator_dtor_6e600((void**)this);
    if (a2 & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140f84e30  name: NiPoint3Interpolator::SetPoseValue  // src: FO4_PDB (NiPoint3Interpolator::SetPoseValue, Diaphora partial match (Local affinity, ratio 0.855), agrees with candidate rank 1)
unsigned long long NiPoint3Interpolator::SetPoseValue(unsigned int* kPoseValue /* name src: FO4_PDB */) {
    SKD_FN(140f84e30);
    // detach the NiPosData pointer and drop its reference
    NiPosData* posData = this->point3Data;  // src: GUESS (medium)
    if (posData) {
        this->point3Data = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&posData->_refCount, -1) == 1)
            posData->DeleteThis();
    }
    // store the three raw 32-bit words into the float fields
    *(unsigned int*)&this->point3Value.x = kPoseValue[0];
    *(unsigned int*)&this->point3Value.y = kPoseValue[1];
    unsigned int z = kPoseValue[2];  // src: GUESS (medium)
    *(unsigned int*)&this->point3Value.z = z;
    return z;
}

// sub_140f84ea0  name: NiPoint3Interpolator::GetKeyCount  // src: LE_MAP (?GetKeyCount@NiPoint3Interpolator@@UBEIG@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f84ea0: returns the 32-bit field at +0x10 of the pointer at +0x28, or 0 if null.
uint32_t NiPoint3Interpolator::GetKeyCount_140f84ea0() {
    SKD_FN(140f84ea0);
    const NiPosData* p = this->point3Data;
    if (!p)
        return 0;
    return (const uint32_t)p->numKeys;
}

// sub_140f84ec0  name: NiPoint3Interpolator::GetKeyType  // src: LE_MAP (?GetKeyType@NiPoint3Interpolator@@UBE?AW4KeyType@NiAnimationKey@@G@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f84ec0: returns the 32-bit value at +0x20 of the pointer at this+0x28, or 0 if null.
unsigned int NiPoint3Interpolator::GetKeyType_140f84ec0() {
    SKD_FN(140f84ec0);
    const NiPosData* p = this->point3Data;
    if (!p)
        return 0;
    return (const unsigned int)p->type;
}

// sub_140f84ef0  name: NiPoint3Interpolator::GetKeyArray  // src: LE_MAP (?GetKeyArray@NiPoint3Interpolator@@UBEPAVNiAnimationKey@@G@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f84ef0: return *(void**)(*(void**)((char*)this + 0x28) + 0x18) if non-null
void* NiPoint3Interpolator::GetKeyArray_140f84ef0() {
    SKD_FN(140f84ef0);
    NiPosData* p = this->point3Data;
    if (!p)
        return p;
    return p->pkKeys;
}

// sub_140f84f10  name: NiPoint3Interpolator::GetKeyStride  // src: LE_MAP (?GetKeyStride@NiPoint3Interpolator@@UBEEG@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Null-checked getter returning byte at (+0x28)->+0x24
unsigned int NiPoint3Interpolator::GetKeyStride_140f84f10() {
    SKD_FN(140f84f10);
    const NiPosData* p = this->point3Data;
    if (p)
        return (unsigned int)(unsigned char)((const uint8_t)p->keySize);
    return (unsigned int)(unsigned char)(0);
}

// sub_140f84f30  name: NiPoint3Interpolator::GetChannelPosed  // src: LE_MAP (?GetChannelPosed@NiPoint3Interpolator@@UBE_NG@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f84f30: check null at +0x28 and vec3 at +0x18 != DAT_1420cf2c0
bool NiPoint3Interpolator::GetChannelPosed_140f84f30() {
    SKD_FN(140f84f30);
    const Struct_140f84f30_a1* a1 = (const Struct_140f84f30_a1*)this;
    if ((const uint64_t)a1->unk28 == 0 &&
        (*(const float*)((const char*)a1 + 0x18) != NiInterpolator_INVALID_POINT3 ||
         *(const float*)((const char*)a1 + 0x1c) != g_NiBlendPoint3Interpolator_Update3_float ||
         *(const float*)((const char*)a1 + 0x20) != g_NiBlendPoint3Interpolator_Update3_float_2)) {
        return true;
    }
    return false;
}

// sub_140f84f70  name: NiPoint3Interpolator::Collapse  // src: FO4_PDB (NiPoint3Interpolator::Collapse, Diaphora partial match (Local affinity, ratio 0.711), agrees with candidate rank 1)
// sub_140f84f70: collapses redundant position keys into a constant 3D vector and releases the key data
void NiPoint3Interpolator::Collapse() {
    SKD_FN(140f84f70);
    TargetObj* self = (TargetObj*)this;
    NiPosData_140f84f70* data = self->posData;
    if (!data) {
        return;
    }

    uint32_t numKeys = data->numKeys;
    uint32_t keyType = data->keyType;
    NiPosDataKey* keys = (NiPosDataKey*)data->keys;
    uint8_t keySize = data->keySize;

    if (!numKeys) {
        self->posData = nullptr;
        if (data) {
            if (_InterlockedExchangeAdd(&data->refCount, -1) == 1) {
                ((void (*)(void*))(*(const NiRefObject_vtbl**)data)->DeleteThis)(data);
            }
        }
        self->pos[0] = NiInterpolator_INVALID_POINT3;
        self->pos[1] = g_NiBlendPoint3Interpolator_Update3_float;
        self->pos[2] = g_NiBlendPoint3Interpolator_Update3_float_2;
        return;
    }

    float x = keys->value.x;
    float y = keys->value.y;
    float z = keys->value.z;

    if (numKeys != 1) {
        if (keyType != 1 && keyType != 5) {
            return;
        }
        bool same = true;
        for (uint32_t i = 1; same && i < numKeys; ++i) {
            Struct_140f84f70_k* k = (Struct_140f84f70_k*)((char*)keys + i * (uint32_t)keySize);
            bool eq = (x == k->unk04) &&
                      (y == k->unk08) &&
                      (z == k->unk0C);
            same = eq ? same : false;
        }
        if (!same) {
            return;
        }
    }

    NiPosData_140f84f70* old = self->posData;
    if (old) {
        self->posData = nullptr;
        if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((void (*)(void*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
        }
    }
    self->pos[0] = x;
    self->pos[1] = y;
    self->pos[2] = z;
}
