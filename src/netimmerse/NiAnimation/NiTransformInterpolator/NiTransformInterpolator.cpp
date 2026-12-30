// NiTransformInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTransformInterpolator.h
#include "types/MemoryManager.h"
#include "ref_release.h"
#include "module_tls.h"
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiTransformInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiObject.h"
#include "types/NiTransformData.h"
#include <stdint.h>
#include "types/NiKeyBasedInterpolator.h"
#include "types/NiNode.h"
#include <string.h>
#include "types/BSGeometry.h"
#include "types/NiInterpolator.h"
#include "skd_ints.h"
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f64090_base2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f64090_base2 {
    float minOut;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x10];
    int keyCounts;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    unsigned char keyArrays[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f64090_base2) == 0x38, "Struct_140f64090_base2 layout");
}

namespace {
// Struct_140f63840_outRec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f63840_outRec {
    unsigned char _pad_0[0x4];
    int translateY;                          // 04  src: GUESS (low)
    int translateZ;                          // 08  src: GUESS (low)
    unsigned char rotation[0x10];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int scale;                          // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f63840_outRec) == 0x20, "Struct_140f63840_outRec layout");
}

namespace {
// Struct_140f63ca0_keyArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f63ca0_keyArray {
    unsigned char _pad_0[0x4];
    float scaleKey;                        // 04  src: GUESS (low)
    float y;                        // 08  src: GUESS (low)
    float z;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140f63ca0_keyArray) == 0x10, "Struct_140f63ca0_keyArray layout");
}

namespace {
// Struct_140f63ca0_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f63ca0_key {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
};
static_assert(sizeof(Struct_140f63ca0_key) == 0x14, "Struct_140f63ca0_key layout");
}

namespace {
// Struct_140f64260_seqInterp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f64260_seqInterp {
    unsigned char _pad_0[0x38];
    void* transformData;                        // 38  src: GUESS (medium)
    int lastTransIndex;                          // 40  src: GUESS (low)
    short lastScaleIndex;                        // 44  src: GUESS (low)
    unsigned char _pad_46[0x2];
};
static_assert(sizeof(Struct_140f64260_seqInterp) == 0x48, "Struct_140f64260_seqInterp layout");
}

// Opaque_140f63840_cKeys: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f63840_cKeys;

struct MemoryManager;
namespace {
// Struct_140f637d0_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f637d0_srcBytes {
    int translateX;                          // 00  src: GUESS (low)
    int translateY;                          // 04  src: GUESS (low)
    int translateZ;                          // 08  src: GUESS (low)
    unsigned char rotation[0x10];          // 0C  src: GUESS (medium)
    int transformValueScale;                          // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f637d0_srcBytes) == 0x20, "Struct_140f637d0_srcBytes layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiKeyBasedInterpolator_CopyMembers();  // 140f6e5a0
extern "C" char DAT_14369a278[];
extern "C" char unk_14369A810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a53ea0[];
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" char DAT_14331dde8[];
namespace {
struct TagScope {
    char* p;
    int old;
    TagScope(char* t /* src: GUESS (low) */) : p(t), old(((ModuleTls*)t)->memContext) { ((ModuleTls*)t)->memContext = 0x3f; }
    ~TagScope() { ((ModuleTls*)p)->memContext = old; }
};
}
extern "C" void NiKeyBasedInterpolator_LoadBinary();  // 140f6e5b0
extern "C" void NiQuatTransform_LoadBinary(void*, NiStream*);  // 140f60100
extern "C" NiObject* NiStream_ResolveLinkID(NiStream*);  // 140ee5310
extern "C" float DAT_1417f4248;
extern "C" void NiKeyBasedInterpolator_RegisterStreamables();  // 140f6e5d0
extern "C" void NiKeyBasedInterpolator_SaveBinary();  // 140f6e5e0
extern "C" void NiQuatTransform_SaveBinary(void*, NiStream*);  // 140f60170
extern "C" void NiKeyBasedInterpolator_IsEqual();  // 140f6e5f0
extern "C" float DAT_141a53380;
extern "C" float NiFloatKey_GenInterp(float f, void* b, int c, int d, void* r, unsigned char e);  // 140f6ecb0
extern "C" void* NiRotKey_GenInterp(void* out, float f, void* b, int c, int d, void* r, unsigned char e);  // 140f6f860
extern "C" void* NiPosKey_GenInterp(void* out, float a, void* b, int c, int d, void* e, unsigned char f);  // 140f6fdb0
extern "C" void NiTransformData_ReplaceScaleAnim(char* self, void* a2, int a3, int a4);  // 140f70ed0
namespace {
// ucomiss a, b ; jnz -> "differs" only when ordered and unequal
__forceinline bool Differs(float a, float b) {
    return a < b || a > b;
}
}
extern "C" NiInterpolator* NiInterpolator_GetSequenceInterpolator(NiInterpolator* interp /* src: GUESS (medium) */);  // 140f6cd10
namespace {
struct RC {
    void** vt;
    volatile long rc;
};
struct SlotGuard {
    void* p;
    ~SlotGuard() {
        RC* slot = (RC*)p;  // src: GUESS (medium) refcounted slot being released
        if (slot) refs::Release((NiRefObject*)slot);
    }
};
}
extern "C" void NiKeyBasedInterpolator_dtor_6e600(void** a);  // 140f6e600
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct NiKeyBasedInterpolator;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct TagScope_140f63620 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140f63620(unsigned* s /* src: GUESS (high) */) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope_140f63620() { *slot = old; }
};
}
namespace {
// Struct_140f63a90_p: the part of an object this function uses; src: SHAPE (a view, used as NiTransformData by the code it comes from or goes to, field names from there)
struct Struct_140f63a90_p {
    unsigned char _pad_0[0x10];
    unsigned short numRotKeys;               // 10
    unsigned short numPosKeys;               // 12
    unsigned short numScaleKeys;               // 14
};
static_assert(sizeof(Struct_140f63a90_p) == 0x16, "Struct_140f63a90_p layout");
}

// sub_140f631d0  name: NiTransformInterpolator::CreateClone  // src: FO4_PDB (NiTransformInterpolator::CreateClone, vttail_end sim 0.64)
// Allocates and copies a NiTransformInterpolator from self's state (TLS-tagged), returns new object.
NiTransformInterpolator* NiTransformInterpolator::CreateClone(char* extra /* src: GUESS (low) */) {
    SKD_FN(140f631d0);
    unsigned tlsIndex = *(unsigned*)g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    TagScope tag((char*)tlsBlock);  // src: GUESS (low) RAII guard restoring the TLS tag on exit
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)unk_14369A810)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiTransformInterpolator* clone = (NiTransformInterpolator*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)unk_14369A810, 0x48, 0, false);  // src: GUESS (medium)
    if (clone) {
        clone->Construct_140f6e9c0();  // src: GUESS (low)
        *(void**)clone = NiTransformInterpolator_vftable;
        clone->transformValueTranslate.x = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
        clone->transformValueTranslate.y = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
        clone->transformValueTranslate.z = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
        _mm_storeu_si128((__m128i*)&clone->transformValueRotateW, _mm_loadu_si128((const __m128i*)g_NiQuaternion));
        clone->data = 0;
        *(unsigned int*)&clone->lastTransIdx = 0;
        clone->lastScaleIdx = 0;
        clone->pose = 0;
        *(unsigned int*)&clone->transformValueTranslate.x = 0xff7fffff;
        *(unsigned int*)&clone->transformValueRotateX = 0xff7fffff;
        *(unsigned int*)&clone->transformValueScale = 0xff7fffff;
    } else {
        clone = nullptr;
    }
    ((void (*)(char*, char*, char*))NiKeyBasedInterpolator_CopyMembers)((char*)this, (char*)clone, extra);
    *(int*)&clone->transformValueTranslate.x = *(int*)&this->transformValueTranslate.x;
    clone->transformValueTranslate.y = this->transformValueTranslate.y;
    clone->transformValueTranslate.z = this->transformValueTranslate.z;
    _mm_storeu_si128((__m128i*)&clone->transformValueRotateW, _mm_loadu_si128((const __m128i*)&this->transformValueRotateW));
    *(int*)&clone->transformValueScale = *(int*)&this->transformValueScale;
    // Swap the refcounted transform-data pointer: AddRef new, Release old.
    NiTransformData* oldRef = clone->data;  // src: GUESS (medium)
    volatile NiTransformData* newRef = this->data;  // src: GUESS (medium)
    if (((volatile long*)oldRef) != (volatile long*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        *(volatile long**)&clone->data = (volatile long*)newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)oldRef + 2, -1) == 1)
            oldRef->DeleteThis();
    }
    clone->lastTransIdx = this->lastTransIdx;
    clone->lastRotIdx = this->lastRotIdx;
    clone->lastScaleIdx = this->lastScaleIdx;
    return clone;  // src: GUESS (low)
}

// sub_140f63410  name: NiTransformInterpolator::LoadBinary  // src: FO4_PDB (NiTransformInterpolator::LoadBinary, vttail_end sim 0.94)
long long NiTransformInterpolator::LoadBinary(BSStream* source /* src: GUESS (low) */) {
    SKD_FN(140f63410);
    long long retVal;  // src: GUESS (medium) (new handle, later reused for decref result)
    volatile NiTransformData* oldHandle;  // src: GUESS (high) (previous this->unk38 value)
    ((void (*)(void*))NiKeyBasedInterpolator_LoadBinary)(this);
    NiQuatTransform_LoadBinary(&this->transformValueTranslate.x, source);
    retVal = (long long)NiStream_ResolveLinkID(source);  // src: GUESS (low)
    oldHandle = this->data;
    if ((volatile long*)oldHandle != (volatile long*)retVal) {
        if (retVal)
            _InterlockedIncrement((volatile long*)&((NiObject*)retVal)->_refCount);
        *(long long*)&this->data = retVal;
        if (oldHandle) {
            // release the old reference; destroy when the count drops to zero
            retVal = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldHandle->_refCount, -1);
            if ((int)retVal == 1)
                retVal = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldHandle)->DeleteThis)((volatile long*)oldHandle);
        }
    }
    this->pose = !this->data && (this->transformValueScale != kFloat_NegMax || this->transformValueRotateX != kFloat_NegMax || this->transformValueTranslate.x != kFloat_NegMax);
    return retVal;  // src: GUESS (low)
}

// sub_140f634d0  name: NiTransformInterpolator::RegisterStreamables  // src: FO4_PDB (NiTransformInterpolator::RegisterStreamables, vttail_end sim 0.96)
// sub_140f634d0: if gate() then { if (self->+0x38) vcall[0xd0](obj, a2); return 1; } return gate result
bool NiTransformInterpolator::RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f634d0);
    char gateResult = ((char (*)(void*, NiStream*))NiKeyBasedInterpolator_RegisterStreamables)(this, stream);  // src: GUESS (low)
    if (gateResult) {
        NiTransformData* transformData = this->data;  // src: GUESS (medium)
        if (transformData)
            transformData->RegisterStreamables(stream);
        return 1;
    }
    return gateResult;  // src: GUESS (low)
}

// sub_140f63520  name: NiTransformInterpolator::SaveBinary  // src: FO4_PDB (NiTransformInterpolator::SaveBinary, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// src: GUESS: the function calls a helper, then a vtable SaveLinkID on the stream.
void NiTransformInterpolator::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f63520);
    NiKeyBasedInterpolator_SaveBinary();
    NiQuatTransform_SaveBinary(&this->transformValueTranslate.x, stream);
    // The vtable slot is typed for void; the cast keeps the original __int64 return shape.
    stream->SaveLinkID((NiObject*)(*(__int64*)&this->data));
}

// sub_140f63560  name: NiTransformInterpolator::IsEqual  // src: FO4_PDB (order: between 140f63520 and 140f63620; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 118, here 175)
// sub_140f63560: compares two objects' float fields (+0x18..+0x34) and their +0x38 sub-objects via vfunc +0xE0.
bool NiTransformInterpolator::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140f63560);
    NiTransformInterpolator* other = (NiTransformInterpolator*)other__p;
    // base-class comparison (callee unnamed) must succeed before field checks
    unsigned char ok = ((unsigned char (*)(void*, void*))NiKeyBasedInterpolator_IsEqual)(this, other);  // src: GUESS (low)
    if (!ok || other->transformValueTranslate.x != this->transformValueTranslate.x || other->transformValueTranslate.y != this->transformValueTranslate.y || other->transformValueTranslate.z != this->transformValueTranslate.z || other->transformValueRotateW != this->transformValueRotateW || other->transformValueRotateX != this->transformValueRotateX || other->transformValueRotateY != this->transformValueRotateY || other->transformValueRotateZ != this->transformValueRotateZ || other->transformValueScale != this->transformValueScale) {
        return 0;
    }
    NiTransformData* selfData = this->data;  // src: GUESS (medium)
    NiTransformData* otherData = other->data;  // src: GUESS (medium)
    if (selfData) {
        if (!otherData || !selfData->IsEqual(otherData))
            return 0;
    } else if (otherData) {
        return 0;
    }
    return 1;
}

// sub_140f63730  name: NiTransformInterpolator::NiTransformInterpolator  // src: LE_MAP (??0NiTransformInterpolator@@QAE@PAVNiTransformData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.5, gap 12.7)
// sub_140f63730: NiTransformInterpolator-style ctor; calls base ctor, sets vtable/fields, addrefs a2, returns this.
NiTransformInterpolator* NiTransformInterpolator::Construct_140f63730(NiTransformData* data /* src: GUESS (medium) */) {
    SKD_FN(140f63730);
    this->Construct_140f6e9c0();
    (*(void**)this) = NiTransformInterpolator_vftable;
    this->transformValueTranslate.x = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    this->transformValueTranslate.y = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    this->transformValueTranslate.z = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
    _mm_storeu_si128((__m128i*)&this->transformValueRotateW, _mm_loadu_si128((const __m128i*)g_NiQuaternion));
    this->transformValueScale = kFloat_NegMax_copy4;
    this->data = data;
    if (data)
        _InterlockedIncrement((volatile long*)&data->_refCount);
    // 0xFF7FFFFF is the bit pattern of -FLT_MAX (float defaults used as "unset" markers)
    *(unsigned*)&this->transformValueTranslate.x = 0xFF7FFFFFu;
    *(unsigned int*)&this->lastTransIdx = 0;
    this->lastScaleIdx = 0;
    this->pose = 0;
    *(unsigned int*)&this->transformValueRotateX = 0xFF7FFFFFu;
    *(unsigned*)&this->transformValueScale = 0xFF7FFFFFu;
    return this;
}

// sub_140f637d0  name: NiTransformInterpolator::NiTransformInterpolator  // src: LE_MAP (??0NiTransformInterpolator@@QAE@VNiQuatTransform@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.6, gap 9.8)
// NiTransformInterpolator-style ctor: base ctor, vptr, copy transform from src, zero tail; returns this.
NiTransformInterpolator* NiTransformInterpolator::Construct_140f637d0(void* src /* src: GUESS (medium) */) {
    SKD_FN(140f637d0);
    Struct_140f637d0_srcBytes* srcBytes = (Struct_140f637d0_srcBytes*)src;  // src: GUESS (medium) byte view of the source transform
    this->Construct_140f6e9c0();
    *(void**)this = NiTransformInterpolator_vftable;
    *(int*)&this->transformValueTranslate.x = srcBytes->translateX;
    *(int32_t*)&this->transformValueTranslate.y = srcBytes->translateY;
    *(int32_t*)&this->transformValueTranslate.z = srcBytes->translateZ;
    // copies 16 bytes (0x24..0x33) as one block, matching the original vector copy
    _mm_storeu_si128((__m128i*)&this->transformValueRotateW, _mm_loadu_si128((const __m128i*)&srcBytes->rotation));
    *(int*)&this->transformValueScale = srcBytes->transformValueScale;
    this->data = nullptr;  // clears the NiTransformData pointer
    *(int*)&this->lastTransIdx = 0;
    this->lastScaleIdx = 0;
    this->pose = 0;
    return this;
}

// sub_140f63840  name: NiTransformInterpolator::Update1  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x25 of NiInterpolator; the name our header has for it from CommonLib)
// Float-threshold state update with 16-byte record copy-out (sub_140f63840).
unsigned int NiTransformInterpolator::Update1(float time /* src: GUESS (medium) */, NiNode* ctx /* src: GUESS (low) */, char* outRec /* src: GUESS (medium) */) {
    SKD_FN(140f63840);
    (void)((void*)ctx);
    unsigned int negmax_bits = 0xFF7FFFFFu;
    float negmax = *(float*)&negmax_bits;
    if (!this->pose) {
        if (time == this->lastTime) {
            *(int*)outRec = *(int*)&this->transformValueTranslate.x;
            ((Struct_140f63840_outRec*)outRec)->translateY = *(int32_t*)&this->transformValueTranslate.y;
            ((Struct_140f63840_outRec*)outRec)->translateZ = *(int32_t*)&this->transformValueTranslate.z;
            *(__m128i*)((Struct_140f63840_outRec*)outRec)->rotation = *(__m128i*)&this->transformValueRotateW;
            ((Struct_140f63840_outRec*)outRec)->scale = *(int*)&this->transformValueScale;
            if (this->transformValueScale != negmax || this->transformValueRotateX != negmax || this->transformValueTranslate.x != negmax) {
                return 1;
            }
        } else {
            NiTransformData* data = this->data;  // src: GUESS (medium) NiTransformData bytes
            int bCount = 0;  // src: GUESS (low) key count of group B
            int aCount;  // src: GUESS (low) key count of group A
            int aInt;  // src: GUESS (low) int param of group A
            unsigned char aFlag;  // src: GUESS (low) flag byte of group A
            void* aKeys;  // src: GUESS (low) key array of group A
            if (data) {
                aCount = data->numPosKeys;
                aInt = data->posType;
                aFlag = data->posSize;
                aKeys = data->posKeys;
            } else {
                aCount = 0;
                aInt = 0;
                aFlag = 0;
                aKeys = 0;
            }
            if (aCount) {
                unsigned int slot = this->lastTransIdx;  // src: GUESS (low) a dword slot: the callee reads 4 bytes
                char buf[16];  // src: GUESS (low) scratch output for the callee
                int* res = (int*)NiPosKey_GenInterp(buf, time, aKeys, aInt, aCount, &slot, aFlag);  // retail: the time a2 in xmm1 (it passed v10) (src: GUESS (low))
                *(int*)&this->transformValueTranslate.x = res[0];
                *(int32_t*)&this->transformValueTranslate.y = res[1];
                *(int32_t*)&this->transformValueTranslate.z = res[2];
                this->lastTransIdx = slot;
                data = this->data;
            }
            if (data) {
                bCount = data->numRotKeys;
                int bInt = data->rotType;  // src: GUESS (low) int param of group B
                unsigned char bFlag = data->rotSize;  // src: GUESS (low) flag byte of group B
                void* bKeys = data->rotKeys;  // src: GUESS (low) key array of group B
                if (bCount) {
                    unsigned int slot = this->lastRotIdx;  // src: GUESS (low) a dword slot: the callee reads 4 bytes
                    char buf[16];  // src: GUESS (low) scratch output for the callee
                    __m128i val = *(__m128i*)NiRotKey_GenInterp(buf, time, bKeys, bInt, bCount, &slot, bFlag);  // src: GUESS (low)
                    (*(__m128i*)&this->transformValueRotateW) = val;
                    this->lastRotIdx = slot;
                    data = this->data;
                }
            }
            if (data) {
                int cCount = data->numScaleKeys;  // src: GUESS (low) key count of group C
                int cInt = data->scaleType;  // src: GUESS (low) int param of group C
                unsigned char cFlag = data->scaleSize;  // src: GUESS (low) flag byte of group C
                Opaque_140f63840_cKeys* cKeys = (Opaque_140f63840_cKeys*)data->scaleKeys;  // src: GUESS (low) key array of group C
                if (data->numScaleKeys) {
                    unsigned int slot = this->lastScaleIdx;  // src: GUESS (low) a dword slot: the callee reads 4 bytes
                    float value = NiFloatKey_GenInterp(time, cKeys, cInt, cCount, &slot, cFlag);  // src: GUESS (low) threshold result
                    this->transformValueScale = value;
                    this->lastScaleIdx = slot;
                }
            }
            *(int*)outRec = *(int*)&this->transformValueTranslate.x;
            ((Struct_140f63840_outRec*)outRec)->translateY = *(int32_t*)&this->transformValueTranslate.y;
            ((Struct_140f63840_outRec*)outRec)->translateZ = *(int32_t*)&this->transformValueTranslate.z;
            *(__m128i*)((Struct_140f63840_outRec*)outRec)->rotation = *(__m128i*)&this->transformValueRotateW;
            ((Struct_140f63840_outRec*)outRec)->scale = *(int*)&this->transformValueScale;
            if (this->transformValueScale != negmax || this->transformValueRotateX != negmax || this->transformValueTranslate.x != negmax) {
                this->lastTime = time;
                return 1;
            }
        }
        return 0;
    }
    this->lastTime = time;
    *(int*)outRec = *(int*)&this->transformValueTranslate.x;
    ((Struct_140f63840_outRec*)outRec)->translateY = *(int32_t*)&this->transformValueTranslate.y;
    ((Struct_140f63840_outRec*)outRec)->translateZ = *(int32_t*)&this->transformValueTranslate.z;
    *(__m128i*)((Struct_140f63840_outRec*)outRec)->rotation = *(__m128i*)&this->transformValueRotateW;
    ((Struct_140f63840_outRec*)outRec)->scale = *(int*)&this->transformValueScale;
    return 1;
}

// sub_140f63c00  name: NiTransformInterpolator::GetChannelPosed  // src: FNV_XBOX_PDB (vtable slot 0x3f of NiTransformInterpolator, by order between named slots)
// sub_140f63c00: switch on 16-bit kind; vcall gate then test float field != -FLT_MAX
bool NiTransformInterpolator::GetChannelPosed(uint16_t channel /* src: GUESS (low) */) {
    SKD_FN(140f63c00);
    if (channel == 0) {
        if (this->data &&
            ((unsigned (*)(void*, uint16_t))(*(const NiTransformInterpolator_vtbl**)this)->GetKeyCount)(this, channel))
            return false;
        return kFloat_NegMax != this->transformValueTranslate.x;
    }
    if (channel == 1) {
        if (this->data &&
            ((unsigned (*)(void*, uint16_t))(*(const NiTransformInterpolator_vtbl**)this)->GetKeyCount)(this, channel))
            return false;
        return kFloat_NegMax != this->transformValueRotateX;
    }
    if (channel == 2) {
        if (this->data &&
            ((unsigned (*)(void*, uint16_t))(*(const NiTransformInterpolator_vtbl**)this)->GetKeyCount)(this, channel))
            return false;
        return kFloat_NegMax != this->transformValueScale;
    }
    return false;
}

// sub_140f63ca0  name: NiTransformInterpolator::Collapse  // src: COMMONLIB (NiInterpolator vtable slot 0x31: virtual void Collapse(), NiTransformInterpolator vtbl_141a53ea0)
// For each of the position / rotation / scale channels of the NiTransformData (+0x38): with no keys the channel
// keeps the interpolator's own value (when valid); with one key, or with linear/step keys (type 1 or 5) that are
// all equal, the keys are dropped (sub_140f70df0 / 0d00 / 0ed0 (data, 0, 0, 0)) and the key value becomes the
// pose value; otherwise the own value is kept. When no channel has keys left the data object is released.
// The pose (+0x18 translate, +0x24 rotate, +0x34 scale) is rewritten at the end.
// Float compares follow retail's ucomiss + jz/jnz only (unordered counts as equal).
void NiTransformInterpolator::Collapse() {
    SKD_FN(140f63ca0);
    NiTransformData* data = this->data;
    if (!data)
        return;

    const float invalid = kFloat_NegMax;  // src: GUESS (medium) sentinel compared against pose values
    float translate[3];  // src: GUESS (medium) pose +0x18 translate
    float rotate[4];  // src: GUESS (medium) pose +0x24 rotate
    float scale;  // src: GUESS (medium) pose +0x34 scale
    translate[1] = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    translate[0] = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    translate[2] = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
    memcpy(rotate, g_NiQuaternion, 0x10);
    scale = kFloat_NegMax_copy4;

    // position
    {
        Struct_140f63ca0_keyArray* keyArray = (Struct_140f63ca0_keyArray*)data->posKeys;  // src: GUESS (medium) key buffer of the position channel
        unsigned keyCount = data->numPosKeys;  // src: GUESS (medium) number of position keys
        unsigned char keyStride = data->posSize;  // src: GUESS (medium) bytes per key
        int keyType = data->posType;  // src: GUESS (medium) key interpolation type
        if (keyCount == 0) {
            data->ReplacePosAnim(0, 0, 0);
            if (Differs(this->transformValueTranslate.x, invalid)) {
                translate[0] = this->transformValueTranslate.x;
                translate[1] = this->transformValueTranslate.y;
                translate[2] = this->transformValueTranslate.z;
            }
        } else {
            float x = keyArray->scaleKey;  // src: GUESS (low) first key value x
            float y = keyArray->y;  // src: GUESS (low) first key value y
            float z = keyArray->z;  // src: GUESS (low) first key value z
            bool collapse;  // src: GUESS (medium) keys can be dropped
            if (keyCount == 1) {
                collapse = true;
            } else if (((keyType - 1) & 0xfffffffb) != 0) {
                collapse = false;
            } else {
                bool allSame = true;  // src: GUESS (medium) every key equals the first
                unsigned keyIndex = 1;  // src: GUESS (medium) loop index over keys
                do {
                    if (keyIndex >= keyCount)
                        break;
                    char* key = (char*)keyArray + (unsigned)keyStride * keyIndex;  // src: GUESS (medium) current key
                    bool eq = !Differs(x, ((Struct_140f63ca0_key*)key)->unk04) && !Differs(y, ((Struct_140f63ca0_key*)key)->unk08) &&
                              !Differs(z, ((Struct_140f63ca0_key*)key)->unk0C);
                    allSame = eq ? allSame : false;
                    ++keyIndex;
                } while (allSame);
                collapse = allSame;
            }
            if (collapse) {
                data->ReplacePosAnim(0, 0, 0);
                translate[0] = x;
                translate[1] = y;
                translate[2] = z;
            } else if (Differs(this->transformValueTranslate.x, invalid)) {
                translate[0] = this->transformValueTranslate.x;
                translate[1] = this->transformValueTranslate.y;
                translate[2] = this->transformValueTranslate.z;
            }
        }
    }

    // rotation
    {
        data = this->data;
        unsigned keyCount = data->numRotKeys;  // src: GUESS (medium) number of rotation keys
        int keyType = data->rotType;  // src: GUESS (medium) key interpolation type
        unsigned char keyStride = data->rotSize;  // src: GUESS (medium) bytes per key
        Struct_140f63ca0_keyArray* keyArray = (Struct_140f63ca0_keyArray*)data->rotKeys;  // src: GUESS (medium) key buffer of the rotation channel
        if (keyCount == 0) {
            data->ReplaceRotAnim(0, 0, 0);
            if (Differs(invalid, this->transformValueRotateX))
                memcpy(rotate, &this->transformValueRotateW, 0x10);
        } else {
            float quat[4];  // src: GUESS (medium) first rotation key
            memcpy(quat, &keyArray->scaleKey, 0x10);
            bool collapse;  // src: GUESS (medium) keys can be dropped
            if (keyCount == 1 && keyType != 4) {
                collapse = true;
            } else if (((keyType - 1) & 0xfffffffb) != 0) {
                collapse = false;
            } else {
                bool allSame = true;  // src: GUESS (medium) every key equals the first
                unsigned keyIndex = 1;  // src: GUESS (medium) loop index over keys
                do {
                    if (keyIndex >= keyCount)
                        break;
                    char* key = (char*)keyArray + (unsigned)keyStride * keyIndex;  // src: GUESS (medium) current key
                    bool differs = Differs(quat[0], ((Struct_140f63ca0_key*)key)->unk04) || Differs(quat[1], ((Struct_140f63ca0_key*)key)->unk08) ||
                                   Differs(quat[2], ((Struct_140f63ca0_key*)key)->unk0C) || Differs(quat[3], ((Struct_140f63ca0_key*)key)->unk10);
                    allSame = differs ? false : allSame;
                    ++keyIndex;
                } while (allSame);
                collapse = allSame;
            }
            if (collapse) {
                data->ReplaceRotAnim(0, 0, 0);
                rotate[0] = quat[0];
                rotate[1] = quat[1];
                rotate[2] = quat[2];
                rotate[3] = quat[3];
            } else if (Differs(invalid, this->transformValueRotateX)) {
                memcpy(rotate, &this->transformValueRotateW, 0x10);
            }
        }
    }

    // scale
    {
        data = this->data;
        unsigned keyCount = data->numScaleKeys;  // src: GUESS (medium) number of scale keys
        int keyType = data->scaleType;  // src: GUESS (medium) key interpolation type
        unsigned char keyStride = data->scaleSize;  // src: GUESS (medium) bytes per key
        Struct_140f63ca0_keyArray* keyArray = (Struct_140f63ca0_keyArray*)data->scaleKeys;  // src: GUESS (medium) key buffer of the scale channel
        if (keyCount == 0) {
            NiTransformData_ReplaceScaleAnim((char*)data, 0, 0, 0);
            if (Differs(this->transformValueScale, invalid))
                scale = this->transformValueScale;
        } else {
            float scaleKey = keyArray->scaleKey;  // src: GUESS (low) first scale key value
            bool collapse;  // src: GUESS (medium) keys can be dropped
            if (keyCount == 1) {
                collapse = true;
            } else if (((keyType - 1) & 0xfffffffb) != 0) {
                collapse = false;
            } else {
                bool allSame = true;  // src: GUESS (medium) every key equals the first
                unsigned keyIndex = 1;  // src: GUESS (medium) loop index over keys
                do {
                    if (keyIndex >= keyCount)
                        break;
                    if (Differs(scaleKey, *(float*)((char*)keyArray + (unsigned)keyStride * keyIndex + 0x4)))
                        allSame = false;
                    ++keyIndex;
                } while (allSame);
                collapse = allSame;
            }
            if (collapse) {
                NiTransformData_ReplaceScaleAnim((char*)data, 0, 0, 0);
                scale = scaleKey;
            } else if (Differs(this->transformValueScale, invalid)) {
                scale = this->transformValueScale;
            }
        }
    }

    data = this->data;
    if (data->numPosKeys == 0 && data->numRotKeys == 0 &&
        data->numScaleKeys == 0 && data != 0) {
        this->data = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&data->_refCount, -1) == 1)
            data->DeleteThis();
    }

    this->transformValueTranslate.x = translate[0];
    this->transformValueTranslate.y = translate[1];
    this->transformValueTranslate.z = translate[2];
    this->transformValueScale = scale;
    memcpy(&this->transformValueRotateW, rotate, 0x10);
}

// sub_140f64090  name: NiTransformInterpolator::GetActiveTimeRange  // src: FNV_XBOX_PDB (vtable slot 0x32 of NiTransformInterpolator, by order between named slots)
// sub_140f64090: min/max reduction over a node's float arrays into *minOut/*maxOut; returns whether any array was present
char NiTransformInterpolator::GetActiveTimeRange(float* minOut /* src: GUESS (medium) */, float* maxOut /* src: GUESS (medium) */) {
    SKD_FN(140f64090);
    NiTransformData* data = this->data;  // src: GUESS (medium)
    char anyPresent = 0;  // src: GUESS (medium)
    *(unsigned*)minOut = 0x7f7fffffu;
    *(unsigned*)maxOut = 0xff7fffffu;

    int count1;  // src: GUESS (low)
    unsigned char stride1;  // src: GUESS (low)
    char* base1;  // src: GUESS (low)
    if (data) {
        count1 = data->numPosKeys;
        stride1 = data->posSize;
        base1 = (char*)data->posKeys;
    } else {
        count1 = 0;
        stride1 = 0;
        base1 = 0;
    }
    unsigned bits = 0xff7fffffu;  // src: GUESS (low)
    float curMax = *(float*)&bits;  // src: GUESS (medium)
    if (count1) {
        if (*(float*)base1 < *minOut) {
            *minOut = *(float*)base1;
            curMax = *maxOut;
        }
        float lastVal = *(float*)(base1 + (unsigned)(count1 - 1) * stride1);  // src: GUESS (medium)
        if (lastVal > curMax) {
            *maxOut = lastVal;
            curMax = lastVal;
        }
        anyPresent = 1;
    }

    int count2;  // src: GUESS (low)
    int type2;  // src: GUESS (low)
    unsigned char stride2;  // src: GUESS (low)
    Struct_140f64090_base2* base2;  // src: GUESS (low)
    if (data) {
        count2 = data->numRotKeys;
        type2 = data->rotType;
        stride2 = data->rotSize;
        base2 = (Struct_140f64090_base2*)data->rotKeys;
    } else {
        count2 = 0;
        type2 = 0;
        stride2 = 0;
        base2 = 0;
    }
    if (count2) {
        if (type2 == 4) {
            float** ptrs = (float**)&base2->keyArrays;  // src: GUESS (medium)
            long long i = 0;  // src: GUESS (medium)
            int* counts = &base2->keyCounts;  // src: GUESS (medium)
            s64 remaining = 3;  // src: GUESS (medium)
            do {
                int n = *counts;  // src: GUESS (medium)
                if (n) {
                    float* arr = *ptrs;  // src: GUESS (medium)
                    unsigned char stride = *(unsigned char*)((char*)base2 + i + 0x2c);  // src: GUESS (medium)
                    float first = *arr;  // src: GUESS (medium)
                    if (first < *minOut)
                        *minOut = first;
                    float last = *(float*)((char*)arr + (unsigned)(n - 1) * stride);  // src: GUESS (medium)
                    if (last > *maxOut)
                        *maxOut = last;
                    anyPresent = 1;
                }
                ++i;
                ++counts;
                ++ptrs;
                --remaining;
            } while (remaining);
        } else {
            if (base2->minOut < *minOut) {
                *minOut = base2->minOut;
                curMax = *maxOut;
            }
            float last2 = *(float*)((char*)base2 + (unsigned)(count2 - 1) * stride2);  // src: GUESS (medium)
            if (last2 > curMax)
                *maxOut = last2;
            anyPresent = 1;
        }
    }

    int count3 = 0;  // src: GUESS (low)
    unsigned char stride3 = 0;  // src: GUESS (low)
    float* arr3 = 0;  // src: GUESS (low)
    if (data && (count3 = data->numScaleKeys,
                 stride3 = data->scaleSize,
                 arr3 = (float*)data->scaleKeys,
                 count3)) {
        if (*arr3 < *minOut)
            *minOut = *arr3;
        float last3 = *(float*)((char*)arr3 + (unsigned)(count3 - 1) * stride3);  // src: GUESS (medium)
        if (last3 > *maxOut)
            *maxOut = last3;
    } else if (!anyPresent) {
        *minOut = 0.0f;
        *maxOut = 0.0f;
    }
    return anyPresent;  // src: GUESS (low)
}

// sub_140f64260  name: NiTransformInterpolator::GetSequenceInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x34 of NiTransformInterpolator, by order between named slots)
// sub_140f64260: query child via sub_140f6cd10, refresh refcounted ptr at +0x38 from sub_140f710d0, clear +0x40/+0x44.
BSGeometry* NiTransformInterpolator::GetSequenceInterpolator(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */) {
    SKD_FN(140f64260);
    NiInterpolator* seqInterp = NiInterpolator_GetSequenceInterpolator(this);  // src: GUESS (medium) child interpolator returned by the sequence lookup
    if (seqInterp) {
        NiTransformData* transformData = this->data;  // src: GUESS (medium) data pointer passed to the refresh call
        if (transformData) {
            SlotGuard guard;  // src: GUESS (medium) scope-bound holder for the refreshed refcounted pointer
            guard.p = 0;
            transformData->GetSequenceData(startTime, endTime, &guard.p);
            RC* oldRef = (RC*)((Struct_140f64260_seqInterp*)seqInterp)->transformData;  // src: GUESS (medium) previously held refcounted pointer
            if (oldRef != (RC*)guard.p) {
                if (guard.p)
                    _InterlockedIncrement(&((RC*)guard.p)->rc);
                ((Struct_140f64260_seqInterp*)seqInterp)->transformData = guard.p;
                if (oldRef && _InterlockedExchangeAdd(&oldRef->rc, -1) == 1)
                    ((NiRefObject*)oldRef)->DeleteThis();
            }
            ((Struct_140f64260_seqInterp*)seqInterp)->lastTransIndex = 0;
            ((Struct_140f64260_seqInterp*)seqInterp)->lastScaleIndex = 0;
        }
    }
    return (BSGeometry*)seqInterp;  // src: GUESS (low)
}

// sub_140f64470  name: NiTransformInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiTransformInterpolator@@UAEPAXI@Z, matched by vtable slot 0x0 of NiTransformInterpolator; was: NiTransformInterpolator::~NiTransformInterpolator (src: FNV_XBOX_PDB))
NiTransformInterpolator* NiTransformInterpolator::DeletingDtor(unsigned int flags) {
    SKD_FN(140f64470);
    NiTransformData* transformData = this->data;  // src: GUESS (medium) (refcounted data held at +0x38)
    if (transformData && _InterlockedExchangeAdd((volatile long*)&transformData->_refCount, -1) == 1)
        transformData->DeleteThis();
    NiKeyBasedInterpolator_dtor_6e600((void**)this);
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_140f63370  name: NiTransformInterpolator::CopyMembers  // src: FO4_PDB (NiTransformInterpolator::CopyMembers, obj order: same position between paired neighbours, sim 0.84)
// sub_140f63370: copy-assign of a sub-object (base copy, scalar/vec fields, refcounted ptr at +0x38, u16 tail); returns word +0x44
unsigned int NiTransformInterpolator::CopyMembers(NiTransformInterpolator* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f63370);
    NiTransformInterpolator* dstBytes = pkDest;  // this: GUESS (medium) byte view for offset copies
    ((long long (*)(NiKeyBasedInterpolator*, NiKeyBasedInterpolator*, void*))NiKeyBasedInterpolator_CopyMembers)(this, pkDest, (void*)kCloning);
    dstBytes->transformValueTranslate.x = this->transformValueTranslate.x;
    dstBytes->transformValueTranslate.y = this->transformValueTranslate.y;
    dstBytes->transformValueTranslate.z = this->transformValueTranslate.z;
    _mm_storeu_si128((__m128i*)&dstBytes->transformValueRotateW, _mm_loadu_si128((const __m128i*)&this->transformValueRotateW));
    dstBytes->transformValueScale = this->transformValueScale;
    NiTransformData* oldData = pkDest->data;  // this: GUESS (medium) refcounted ptr at +0x38
    NiTransformData* newData = this->data;  // this: GUESS (medium) refcounted ptr at +0x38
    if (oldData != newData) {
        // Take a reference on the new object before releasing the old one.
        if (newData)
            _InterlockedIncrement((volatile long*)&newData->_refCount);
        pkDest->data = newData;
        if (oldData && _InterlockedExchangeAdd((volatile long*)&oldData->_refCount, -1) == 1)
            oldData->DeleteThis();
    }
    pkDest->lastTransIdx = this->lastTransIdx;
    pkDest->lastRotIdx = this->lastRotIdx;
    unsigned short tail = this->lastScaleIdx;  // this: GUESS (medium) returned value
    pkDest->lastScaleIdx = tail;
    return (unsigned short)(tail);
}

// sub_140f63620  name: NiTransformInterpolator::CreateObject  // src: FO4_PDB (NiTransformInterpolator::CreateObject, grow rv6 G3)
// sub_140f63620: TLS-tagged allocate + construct NiTransformInterpolator (0x48 bytes); returns object or null.
// static
NiTransformInterpolator* NiTransformInterpolator::CreateObject() {
    SKD_FN(140f63620);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + (*(unsigned*)&g_tls_index));  // src: GUESS (medium)
    // Tag the per-thread slot at +0x768 for the duration of the allocation.
    TagScope_140f63620 tag((unsigned*)&tls->memContext);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiTransformInterpolator* obj = (NiTransformInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x48u, 0, false);  // src: GUESS (medium)
    if (obj) {
        // Base NiInterpolator constructor.
        obj->Construct_140f6e9c0();
        (*(void**)obj) = NiTransformInterpolator_vftable;
        obj->transformValueTranslate.x = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
        obj->transformValueTranslate.y = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
        obj->transformValueTranslate.z = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
        _mm_storeu_ps(&obj->transformValueRotateW, _mm_loadu_ps((float*)g_NiQuaternion));
        obj->data = nullptr;
        *(unsigned int*)&obj->lastTransIdx = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
        obj->lastScaleIdx = 0;
        obj->pose = 0;
        *(unsigned*)&obj->transformValueTranslate.x = 0xFF7FFFFF;
        *(unsigned*)&obj->transformValueRotateX = 0xFF7FFFFF;
        *(unsigned*)&obj->transformValueScale = 0xFF7FFFFF;
    } else {
        obj = nullptr;
    }
    return obj;
}

// sub_140f63a90  name: NiTransformInterpolator::GetKeyCount  // src: FO4_PDB (NiTransformInterpolator::GetKeyCount, exact hash of the masked bytes, unique on both sides)
// sub_140f63a90: returns a 16-bit field from *(this + 0x38) selected by index (0 -> +0x12, 1 -> +0x10, 2 -> +0x14).
uint16_t NiTransformInterpolator::GetKeyCount_140f63a90(uint16_t channel /* src: GUESS (medium) */) {
    SKD_FN(140f63a90);
    if (channel == 0) {
        const Struct_140f63a90_p* p = (Struct_140f63a90_p*)this->data;
        if (p)
            return p->numPosKeys;
    } else if (channel == 1) {
        const Struct_140f63a90_p* p = (Struct_140f63a90_p*)this->data;
        if (p)
            return p->numRotKeys;
    } else if (channel == 2) {
        const Struct_140f63a90_p* p = (Struct_140f63a90_p*)this->data;
        if (p)
            return p->numScaleKeys;
    }
    return 0;
}

// sub_140f63ae0  name: NiTransformInterpolator::GetKeyType  // src: FO4_PDB (NiTransformInterpolator::GetKeyType, exact hash of the masked bytes, unique on both sides)
// Reads one of three 32-bit fields (+0x1C, +0x18, +0x20) from the sub-object at +0x38 based on a 16-bit selector.
uint32_t NiTransformInterpolator::GetKeyType_140f63ae0(uint16_t index) {
    SKD_FN(140f63ae0);
    if (index == 0) {
        const uint32_t* p = (const uint32_t* const)this->data;  // src: GUESS (confidence: low) (read off the code: p -> const uint32_t*)
        if (p)
            return p[7];
    } else if (index == 1) {
        const uint32_t* p = (const uint32_t* const)this->data;
        if (p)
            return p[6];
    } else if (index == 2) {
        const uint32_t* p = (const uint32_t* const)this->data;
        if (p)
            return p[8];
    }
    return 0;
}

// sub_140f63b30  name: NiTransformInterpolator::GetKeyContent  // src: FO4_PDB (NiTransformInterpolator::GetKeyContent, exact hash of the masked bytes, unique on both sides)
// sub_140f63b30: maps 16-bit code (0 -> 1, 1 -> 2, 2 -> 0, default -> 6)
unsigned int NiTransformInterpolator::GetKeyContent_140f63b30(uint16_t keyCode /* src: GUESS (medium) */) {
    SKD_FN(140f63b30);
    if (!keyCode)
        return 1;
    if (keyCode == 1)
        return 2;
    if (keyCode == 2)
        return 0;
    return 6;
}

// sub_140f63b60  name: NiTransformInterpolator::GetKeyArray  // src: FO4_PDB (NiTransformInterpolator::GetKeyArray, exact hash of the masked bytes, unique on both sides)
// sub_140f63b60: returns sub-object field (+0x30, +0x28, or +0x38) at this+0x38 by 16-bit index (0, 1, 2)
void* NiTransformInterpolator::GetKeyArray(uint16_t index) {
    SKD_FN(140f63b60);
    if (index == 0) {
        NiTransformData* p = this->data;
        if (p)
            return p->posKeys;
    } else if (index == 1) {
        NiTransformData* p = this->data;
        if (p)
            return p->rotKeys;
    } else if (index == 2) {
        NiTransformData* p = this->data;
        if (p)
            return p->scaleKeys;
    }
    return nullptr;
}

// sub_140f63bb0  name: NiTransformInterpolator::GetKeyStride  // src: FO4_PDB (NiTransformInterpolator::GetKeyStride, exact hash of the masked bytes, unique on both sides)
// sub_140f63bb0: returns byte flag (+0x25, +0x24, or +0x26) from *(this+0x38) by 16-bit index
uint8_t NiTransformInterpolator::GetKeyStride(uint16_t channel /* src: GUESS (medium) */) {
    SKD_FN(140f63bb0);
    NiTransformData* p;
    if (channel == 0) {
        p = this->data;
        if (p)
            return p->posSize;
    } else if (channel == 1) {
        p = this->data;
        if (p)
            return p->rotSize;
    } else if (channel == 2) {
        p = this->data;
        if (p)
            return p->scaleSize;
    }
    return 0;
}
