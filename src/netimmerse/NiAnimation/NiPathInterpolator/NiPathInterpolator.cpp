// NiPathInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPathInterpolator.h
#include "types/Struct_140f6ecb0.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiKeyBasedInterpolator.h"
#include "types/NiPathInterpolator.h"
#include <emmintrin.h>
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiFloatData.h"
#include "types/NiPosData.h"
#include <intrin.h>
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "types/NiNode.h"
#include <xmmintrin.h>
#include "types/NiInterpolator.h"
#include "types/BSGeometry.h"
#include "types/NiObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f650e0_outBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f650e0_outBuf {
    unsigned int translateX;                 // 00  src: GUESS (low)
    unsigned int translateY;                 // 04  src: GUESS (low)
    unsigned int translateZ;                 // 08  src: GUESS (low)
    unsigned char rotation[0x4];  // +0C  src: GUESS (medium)
    unsigned int rotateX;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x8];
    unsigned int scale;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f650e0_outBuf) == 0x20, "Struct_140f650e0_outBuf layout");
}

namespace {
// Struct_140f659c0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f659c0_newRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f659c0_newRef) == 0xC, "Struct_140f659c0_newRef layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a54380[];
extern "C" char DAT_14331ec90[];
extern "C" float DAT_1420cf2c0[];
extern "C" float DAT_1420cf2c4[];
extern "C" float DAT_1420cf2c8[];
namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void NiKeyBasedInterpolator_LoadBinary();  // 140f6e5b0
extern "C" void NiKeyBasedInterpolator_LinkObject();  // 140f6e5c0
extern "C" void* NiStream_GetObjectFromLinkID(void* s);  // 140ee5390
extern "C" void* DAT_14331df50[];
extern "C" void NiKeyBasedInterpolator_RegisterStreamables();  // 140f6e5d0
extern "C" void NiKeyBasedInterpolator_SaveBinary();  // 140f6e5e0
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void NiKeyBasedInterpolator_dtor_6e600(void** a);  // 140f6e600
namespace {
__forceinline void relZero(void** slot) {
    char* p = (char*)*slot;
    if (p) {
        *slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
}
__forceinline void relKeep(void** slot) {
    char* p = (char*)*slot;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
}
}
extern "C" float DAT_141b5be28;
namespace {
struct Point3 {
    float x;
    float y;
    float z;
};

typedef void (*PosInterpFn)(float t, const char* key0, const char* key1, Point3* out);
}
extern "C" PosInterpFn DAT_14331e070[];
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" float NiFloatKey_GenInterp(float a1, char* a2, int a3, unsigned int a4, int* a5, unsigned char a6);  // 140f6ecb0
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1417f4248;
extern "C" BSGeometry* NiInterpolator_GetSequenceInterpolator(NiInterpolator* self);  // 140f6cd10
extern "C" void NiFloatData_GetSequenceData(NiFloatData* p, float a, float b, volatile long** out);  // 140f60e40
extern "C" long long NiObject_ProcessClone(NiObject* a, long long b);  // 140edca00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140f64e20 {
    unsigned old;
    TagScope_140f64e20(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f64e20() { core1_tlsAllocTag = old; }
};
}
extern "C" char DAT_141a54250[];
struct NiObject;
namespace {
// Struct_140f65430_newData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f65430_newData {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f65430_newData) == 0x28, "Struct_140f65430_newData layout");
}
extern "C" unsigned char DAT_14331eb86[];
extern "C" NiObject* NiObject_ctor(NiObject* self);
namespace {
// Struct_140f657d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f657d0_p {
    unsigned char _pad_0[0x10];
    unsigned int keyCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f657d0_p) == 0x14, "Struct_140f657d0_p layout");
}
namespace {
// Struct_140f65800_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f65800_p {
    unsigned char _pad_0[0x20];
    unsigned int keyType;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f65800_p) == 0x24, "Struct_140f65800_p layout");
}
struct Opaque_140f65830_a1;
namespace {
// Struct_140f65880_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f65880_p {
    unsigned char _pad_0[0x24];
    unsigned char keyStride;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f65880_p) == 0x25, "Struct_140f65880_p layout");
}

// sub_140f64540  name: NiPathInterpolator::CreateClone  // src: FO4_PDB (NiPathInterpolator::CreateClone, vttail_end sim 0.68)
// sub_140f64540: NiPathInterpolator clone -- allocate the 0x78-byte object under alloc tag 0x3f, construct and
// default-initialise it, then run the copy step (sub_140f64680).
NiPathInterpolator* NiPathInterpolator::CreateClone(char* cloning /* src: GUESS (low) */) {
    SKD_FN(140f64540);
    TagScope tag(0x3F);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPathInterpolator* clone = (NiPathInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, false);  // src: GUESS (medium)
    if (clone) {
        clone->Construct_140f6e9c0();
        *(void**)clone = NiPathInterpolator_vftable;
        clone->pathData = nullptr;
        clone->pctData = nullptr;
        _mm_storeu_si128((__m128i*)&clone->rotation[0], _mm_loadu_si128((const __m128i*)g_NiQuaternion_2));
        clone->position.x = *NiInterpolator_INVALID_POINT3;
        clone->position.y = *g_NiBlendPoint3Interpolator_Update3_float;
        clone->position.z = *g_NiBlendPoint3Interpolator_Update3_float_2;
        *(unsigned long long*)&clone->lastPathIdx = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
        *(unsigned long long*)&clone->maxBankAngle = 0;
        clone->bankDir = 1;
        clone->followAxis = 0;
        *(unsigned int*)&clone->maxCurvature = 0;
        clone->pfPartialLength = nullptr;
        *(unsigned int*)&clone->totalLength = 0xBF800000u;
        clone->flags = 3;
        clone->lastComputedTime = 0xFF7FFFFFu;
    }
    this->CopyMembers(clone, (long long)cloning);
    return clone;
}

// sub_140f64890  name: NiPathInterpolator::LoadBinary  // src: FO4_PDB (NiPathInterpolator::LoadBinary, vttail_end sim 0.73)
// sub_140f64890: serialize five 32-bit fields of a1 through the stream at a2->0x298, accumulating byte counts, then finish via sub_140ee50f0.
void NiPathInterpolator::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f64890);
    NiKeyBasedInterpolator_LoadBinary();
    int byteCount;  // src: GUESS (medium)  in/out size argument for each transfer
    int readValue;  // src: GUESS (low)     value read back and stored to unk54
    NiBinaryStream* binStream;  // src: GUESS (medium)  stream object from stream->iStr
    int transferred;  // src: GUESS (medium)  byte count returned by the transfer call

    // each transfer goes through the binary stream's vtable slot at +0x10 and adds its result to the counter at +0x8
    binStream = stream->iStr;
    byteCount = 2;
    transferred = (((int (*)(void*, void*, int, void*, int))binStream->_readFn))(binStream, &this->flags, 2, &byteCount, 1);
    *(int*)&binStream->_absoluteCurrentPos += transferred;

    byteCount = 4;
    binStream = stream->iStr;
    transferred = (((int (*)(void*, void*, int, void*, int))binStream->_readFn))(binStream, &readValue, 4, &byteCount, 1);
    byteCount = 4;
    *(int*)&binStream->_absoluteCurrentPos += transferred;
    this->bankDir = readValue;

    binStream = stream->iStr;
    transferred = (((int (*)(void*, void*, int, void*, int))binStream->_readFn))(binStream, &this->maxBankAngle, 4, &byteCount, 1);
    byteCount = 4;
    *(int*)&binStream->_absoluteCurrentPos += transferred;

    binStream = stream->iStr;
    transferred = (((int (*)(void*, void*, int, void*, int))binStream->_readFn))(binStream, &this->smoothing, 4, &byteCount, 1);
    byteCount = 2;
    *(int*)&binStream->_absoluteCurrentPos += transferred;

    binStream = stream->iStr;
    transferred = (((int (*)(void*, void*, int, void*, int))binStream->_readFn))(binStream, &this->followAxis, 2, &byteCount, 1);
    *(int*)&binStream->_absoluteCurrentPos += transferred;

    NiStream_ReadLinkID((char*)stream);
    return NiStream_ReadLinkID((char*)stream);
}

// sub_140f649d0  name: NiPathInterpolator::LinkObject  // src: FO4_PDB (NiPathInterpolator::LinkObject, vttail_end sim 0.88)
void NiPathInterpolator::LinkObject(NiStream* source /* src: GUESS (low) */) {
    SKD_FN(140f649d0);
    NiKeyBasedInterpolator_LinkObject();
    NiPosData* newPos = (NiPosData*)NiStream_GetObjectFromLinkID(source);  // src: GUESS (medium) -- refcounted NiPosData from source
    NiPosData* oldPos = this->pathData;  // src: GUESS (medium) -- previous position data
    if (oldPos != newPos) {
        if (newPos)
            _InterlockedIncrement((volatile long*)&newPos->_refCount);
        this->pathData = newPos;
        // release the old reference; destroy when the count drops to zero
        if (oldPos && _InterlockedExchangeAdd((volatile long*)&oldPos->_refCount, -1) == 1)
            oldPos->DeleteThis();
    }
    NiFloatData* newFloat = (NiFloatData*)NiStream_GetObjectFromLinkID(source);  // src: GUESS (medium) -- refcounted NiFloatData from source
    NiFloatData* oldFloat = this->pctData;  // src: GUESS (medium) -- previous float data
    if (oldFloat != newFloat) {
        if (newFloat)
            _InterlockedIncrement((volatile long*)&newFloat->_refCount);
        this->pctData = newFloat;
        // release the old reference; destroy when the count drops to zero
        if (oldFloat && _InterlockedExchangeAdd((volatile long*)&oldFloat->_refCount, -1) == 1)
            oldFloat->DeleteThis();
    }
    uint16_t flags = this->flags | 1;  // src: GUESS (medium) -- bit 0 set on the flag word
    this->flags = flags;
    if (flags & 0x10)
        this->RebuildArcLengthTable();
    NiPosData* posData = this->pathData;  // src: GUESS (medium) -- refreshed position data
    if (posData) {
        if (posData->numKeys)
            // retail: rcx = keys [+0x18], edx = key count [+0x10] (left loaded from the test) -- callback reads both.
            this->maxCurvature = ((float (*)(void*, unsigned int))g_NiPathController_data[(long long)posData->type])(
                posData->pkKeys, posData->numKeys);
    }
}

// sub_140f64ac0  name: NiPathInterpolator::RegisterStreamables  // src: FO4_PDB (NiPathInterpolator::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.869), agrees with candidate rank 1)
// sub_140f64ac0: gate on sub_140f6e5d0, then dispatch vfunc +0xD0 on fields +0x28 and +0x30 (returns 1 if gate passed).
bool NiPathInterpolator::RegisterStreamables(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f64ac0);
    char gate = ((char (*)(void*, NiStream*))NiKeyBasedInterpolator_RegisterStreamables)(this, stream);  // src: GUESS (medium)
    if (gate) {
        NiPosData* posData = this->pathData;  // src: GUESS (medium)
        if (posData)
            posData->RegisterStreamables(stream);
        NiFloatData* floatData = this->pctData;  // src: GUESS (medium)
        if (floatData)
            floatData->RegisterStreamables(stream);
        return 1;
    }
    return gate;  // src: GUESS (low)
}

// sub_140f64b30  name: NiPathInterpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiPathInterpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f64b30: calls thunk, five vfunc writes via stream->+0x2a0 accumulating into +8, then two stream vfunc-0x60 calls (tail)
void NiPathInterpolator::SaveBinary(NiStream* a2__p) {
    SKD_FN(140f64b30);
    NiStream* stream = a2__p;
    NiKeyBasedInterpolator_SaveBinary();
    int elemSize;  // src: GUESS (medium) (written as 2 or 4, matches channel element sizes)
    NiBinaryStream* sink = stream->oStr;  // src: GUESS (low) (vfunc-driven object at stream+0x2a0)
    elemSize = 2;
    int ret1 = (((int (*)(void*, void*, int, int*, int))sink->_writeFn))(sink, &this->flags, 2, &elemSize, 1);  // src: GUESS (low) (return value accumulated into sink+8)
    elemSize = 4;
    *(int*)&sink->_absoluteCurrentPos += ret1;
    NiBinaryStream* sink2 = stream->oStr;  // src: GUESS (low) (same sink object re-read)
    int ret2 = (((int (*)(void*, void*, int, int*, int))sink2->_writeFn))(sink2, &this->bankDir, 4, &elemSize, 1);  // src: GUESS (low) (second write result)
    elemSize = 4;
    *(int*)&sink2->_absoluteCurrentPos += ret2;
    NiBinaryStream* sink3 = stream->oStr;  // src: GUESS (low) (same sink object re-read)
    int ret3 = (((int (*)(void*, void*, int, int*, int))sink3->_writeFn))(sink3, &this->maxBankAngle, 4, &elemSize, 1);  // src: GUESS (low) (third write result)
    elemSize = 4;
    *(int*)&sink3->_absoluteCurrentPos += ret3;
    NiBinaryStream* sink4 = stream->oStr;  // src: GUESS (low) (same sink object re-read)
    int ret4 = (((int (*)(void*, void*, int, int*, int))sink4->_writeFn))(sink4, &this->smoothing, 4, &elemSize, 1);  // src: GUESS (low) (fourth write result)
    elemSize = 2;
    *(int*)&sink4->_absoluteCurrentPos += ret4;
    NiBinaryStream* sink5 = stream->oStr;  // src: GUESS (low) (same sink object re-read)
    *(int*)&sink5->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))sink5->_writeFn))(sink5, &this->followAxis, 2, &elemSize, 1);
    a2__p->SaveLinkID(this->pathData);
    a2__p->SaveLinkID(this->pctData);
}

// sub_140f64f40  name: NiPathInterpolator::NiPathInterpolator  // src: FO4_PDB (order: between 140f64c70 and 140f657d0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 237, here 196)
// sub_140f64f40: NiPathInterpolator-style ctor (base ctor, vtable, two refcounted ptrs, default fields).
NiPathInterpolator* NiPathInterpolator::Construct(NiPosData* posData /* src: GUESS (medium) */, NiFloatData* floatData /* src: GUESS (medium) */) {
    SKD_FN(140f64f40);
    try {
        // base NiInterpolator ctor runs first, then the vtable is overwritten
        this->Construct_140f6e9c0();
        *(void**)this = NiPathInterpolator_vftable;
        this->pathData = posData;
        // take a reference on each non-null data object
        if (posData)
            _InterlockedIncrement((volatile long*)&posData->_refCount);
        this->pctData = floatData;
        if (floatData)
            _InterlockedIncrement((volatile long*)&floatData->_refCount);
        _mm_storeu_ps((float*)&this->rotation[0], _mm_loadu_ps((const float*)g_NiQuaternion_2));
        this->position.x = (*(float*)&NiInterpolator_INVALID_POINT3);
        this->position.y = (*(float*)&g_NiBlendPoint3Interpolator_Update3_float);
        this->position.z = (*(float*)&g_NiBlendPoint3Interpolator_Update3_float_2);
        *(unsigned long long*)&this->lastPathIdx = 0;
        *(unsigned long long*)&this->maxBankAngle = 0;
        this->bankDir = 1;
        this->followAxis = 0;
        *(unsigned int*)&this->maxCurvature = 0;
        this->pfPartialLength = nullptr;
        *(unsigned int*)&this->totalLength = 0xBF800000u;
        this->flags = 3;
        this->lastComputedTime = 0xFF7FFFFFu;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140f65010  name: NiPathInterpolator::~NiPathInterpolator  // src: EXE (RTTI NiPathInterpolator; destructor stores vtbl_141a54380)
// NiPathInterpolator::~NiPathInterpolator: release +0x28/+0x30 refs, destroy +0x38, tail-call base dtor.
void NiPathInterpolator::Destruct() {
    SKD_FN(140f65010);
    ((void**)this)[0] = NiPathInterpolator_vftable;
    relZero(&*(void**)&this->pathData);
    relZero(&*(void**)&this->pctData);
    crt_NiFree((char*)this->pfPartialLength);
    relKeep(&*(void**)&this->pctData);
    relKeep(&*(void**)&this->pathData);
    NiKeyBasedInterpolator_dtor_6e600((void**)this);
}

// sub_140f650e0  name: NiPathInterpolator::Update  // src: FO4_PDB (?Update@NiPathInterpolator@@UEAA_NMPEAVNiObjectNET@@AEAVNiQuatTransform@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiPathInterpolator::Update1)
// locals: src: GUESS (confidence: medium) (named from their use)
bool NiPathInterpolator::Update(float time /* src: GUESS (medium) */, NiNode* unusedArg /* src: GUESS (low) */, char* outBuf /* src: GUESS (medium) */) {
    SKD_FN(140f650e0);
    (void)((void*)unusedArg);
    if (time == this->lastTime) {
        float x = this->position.x;
        if (x == (*(float*)&NiInterpolator_INVALID_POINT3) &&
            (*(float*)&g_NiBlendPoint3Interpolator_Update3_float) == this->position.y &&
            (*(float*)&g_NiBlendPoint3Interpolator_Update3_float_2) == this->position.z) {
            ((Struct_140f650e0_outBuf*)outBuf)->translateX = 0xFF7FFFFFu;
            ((Struct_140f650e0_outBuf*)outBuf)->rotateX = 0xFF7FFFFFu;
            ((Struct_140f650e0_outBuf*)outBuf)->scale = 0xFF7FFFFFu;
            return false;
        }
        *(float*)&((Struct_140f650e0_outBuf*)outBuf)->translateX = x;
        ((Struct_140f650e0_outBuf*)outBuf)->translateY = *(uint32_t*)&this->position.y;
        ((Struct_140f650e0_outBuf*)outBuf)->translateZ = *(uint32_t*)&this->position.z;
        if (((*(uint8_t*)&this->flags >> 5) & 1) != 0) {
            _mm_storeu_ps((float*)&((Struct_140f650e0_outBuf*)outBuf)->rotation[0], _mm_loadu_ps((const float*)&this->rotation[0]));
        }
        return true;
    }

    NiFloatData* pctData = this->pctData;
    if (!pctData) {
        return false;
    }
    Struct_140f6ecb0* pctKeys = (Struct_140f6ecb0*)*(char**)&pctData->keys;
    unsigned int pctNumKeys = pctData->numKeys;  // src: GUESS (medium)
    int pctKeyType = pctData->type;
    unsigned char pctKeySize = pctData->keySize;
    if (!pctKeys) {
        return false;
    }
    NiPosData* pathData = this->pathData;
    if (!pathData || !pathData->pkKeys) {
        return false;
    }

    float normTime = NiFloatKey_GenInterp(time, (char*)pctKeys, pctKeyType, pctNumKeys, (int*)&this->lastPctIdx, pctKeySize);  // src: GUESS (medium)
    float frac = 0.0f;  // src: GUESS (medium)
    unsigned int idx0;  // src: GUESS (medium)
    unsigned int idx1;  // src: GUESS (medium)

    if (((*(uint8_t*)&this->flags >> 4) & 1) != 0) {
        unsigned int outIdx0;  // src: GUESS (medium)
        unsigned int outIdx1;  // src: GUESS (medium)
        float outFrac;  // src: GUESS (medium)
        this->GetPercentLoc(normTime, &outIdx0, &outIdx1, &outFrac);
        idx0 = outIdx0;
        frac = outFrac;
        idx1 = outIdx1;
        this->lastPathIdx = outIdx0;
    } else {
        NiPosData* pData = this->pathData;
        char* keys = nullptr;  // src: GUESS (medium)
        unsigned int numKeys;  // src: GUESS (medium)
        unsigned char keySize;  // src: GUESS (medium)
        if (pData) {
            numKeys = pData->numKeys;
            keySize = pData->keySize;
            keys = (char*)pData->pkKeys;
        } else {
            numKeys = 0;
            keySize = 0;
        }

        if (normTime <= *(float*)keys) {
            idx0 = 0;
            idx1 = 1;
        } else {
            idx1 = numKeys - 1;
            if (normTime >= *(float*)(keys + (unsigned int)keySize * idx1)) {
                frac = kFloat_1_copy10;
                idx0 = numKeys - 2;
            } else {
                idx0 = this->lastPathIdx;
                bool wrap = true;  // src: GUESS (medium)
                unsigned int nextIdx = 0;  // src: GUESS (medium)
                if (idx0 < idx1) {
                    for (;;) {
                        float keyTime = *(float*)(keys + (unsigned int)keySize * idx0);  // src: GUESS (medium)
                        if (normTime == keyTime ||
                            (normTime > keyTime && normTime < *(float*)(keys + (unsigned int)keySize * (idx0 + 1)))) {
                            nextIdx = idx0 + 1;
                            this->lastPathIdx = idx0;
                            idx1 = nextIdx;
                            unsigned int off0 = (unsigned int)keySize * idx0;  // src: GUESS (medium)
                            unsigned int off1 = (unsigned int)keySize * nextIdx;  // src: GUESS (medium)
                            frac = (normTime - *(float*)(keys + off0)) /
                                   (*(float*)(keys + off1) - *(float*)(keys + off0));
                            break;
                        }
                        if (idx0 == numKeys - 2 && wrap) {
                            idx0 = 0;
                            wrap = false;
                        } else {
                            ++idx0;
                        }
                        if (idx0 >= idx1) {
                            idx1 = nextIdx;
                            break;
                        }
                    }
                } else {
                    idx1 = nextIdx;
                }
            }
        }
    }

    if (((*(uint8_t*)&this->flags >> 5) & 1) != 0) {
        float rotMat[9];  // src: GUESS (medium)
        this->CalcRefFrame(idx0, idx1, frac, rotMat);
        NiQuaternion_FromRotation((float*)&this->rotation[0], rotMat);
    }

    NiPosData* pData2 = this->pathData;
    int posKeyType;  // src: GUESS (medium)
    unsigned char posKeySize;  // src: GUESS (medium)
    char* posKeys = nullptr;  // src: GUESS (medium)
    if (pData2) {
        posKeyType = pData2->type;
        posKeySize = pData2->keySize;
        posKeys = (char*)pData2->pkKeys;
    } else {
        posKeyType = 0;
        posKeySize = 0;
    }

    Point3 pt = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    g_NiPathInterpolator_Update_data[posKeyType](
        frac,
        posKeys + (unsigned int)posKeySize * idx0,
        posKeys + (unsigned int)posKeySize * idx1,
        &pt);

    this->position.x = pt.x;
    this->position.z = pt.z;
    this->position.y = pt.y;

    ((Struct_140f650e0_outBuf*)outBuf)->translateX = *(uint32_t*)&this->position.x;
    ((Struct_140f650e0_outBuf*)outBuf)->translateY = *(uint32_t*)&this->position.y;
    ((Struct_140f650e0_outBuf*)outBuf)->translateZ = *(uint32_t*)&this->position.z;

    if (((*(uint8_t*)&this->flags >> 5) & 1) != 0) {
        _mm_storeu_ps((float*)&((Struct_140f650e0_outBuf*)outBuf)->rotation[0], _mm_loadu_ps((const float*)&this->rotation[0]));
    }
    *(float*)&this->lastComputedTime = time;
    return true;
}

// sub_140f658c0  name: NiPathInterpolator::GetActiveTimeRange  // src: FNV_XBOX_PDB (vtable slot 0x32 of NiPathInterpolator, by order between named slots)
// Reports the times of the first and the last key of the path. Without keys both are 0.
float* NiPathInterpolator::GetActiveTimeRange(float* beginTime, float* endTime) {
    SKD_FN(140f658c0);
    const unsigned short kPercentageChannel = 1;  // the keys that map time to a place on the path
    const float kNoBegin = 3.402823466e+38f;  // FLT_MAX
    const float kNoEnd = -3.402823466e+38f;
    *beginTime = kNoBegin;
    *endTime = kNoEnd;
    if (this->GetKeyCount(kPercentageChannel)) {
        const float* firstKey = (const float*)this->GetKeyPtr(0, kPercentageChannel);
        const float* lastKey = (const float*)this->GetKeyPtr(this->GetKeyCount(kPercentageChannel) - 1, kPercentageChannel);
        if (firstKey && lastKey) {
            if (*firstKey < *beginTime)
                *beginTime = *firstKey;
            if (*lastKey > *endTime)
                *endTime = *lastKey;
        }
    }
    if (*beginTime == kNoBegin && *endTime == kNoEnd) {
        *beginTime = 0.0f;
        *endTime = 0.0f;
    }
    return nullptr;  // the virtual function returns nothing
}

// sub_140f659c0  name: NiPathInterpolator::GetSequenceInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x34 of NiPathInterpolator, by order between named slots)
BSGeometry* NiPathInterpolator::GetSequenceInterpolator(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */) {
    SKD_FN(140f659c0);
    BSGeometry* interp = NiInterpolator_GetSequenceInterpolator(this);  // src: GUESS (medium)
    BSGeometry* interpBytes = interp;  // src: GUESS (low)
    NiFloatData* floatData = this->pctData;  // src: GUESS (medium)
    if (!floatData)
        return interp;  // src: GUESS (low)
    volatile Struct_140f659c0_newRef* newRef = 0;  // src: GUESS (medium)
    NiFloatData_GetSequenceData(floatData, startTime, endTime, (volatile long**)&newRef);
    volatile long* newRefCopy = &newRef->unk00;  // src: GUESS (medium)
    NiNode* oldRef = interpBytes->parent;  // src: GUESS (medium)
    if ((volatile long*)oldRef != &newRef->unk00) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        *(volatile long**)&interpBytes->parent = newRefCopy;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            ((NiRefObject*)oldRef)->DeleteThis();
    }
    *(int*)&interpBytes->extra = 0;
    NiRefObject* tmpRef = (NiRefObject*)newRef;  // src: GUESS (medium)
    if (tmpRef) {
        if (_InterlockedExchangeAdd((volatile long*)&tmpRef->_refCount, -1) == 1)
            tmpRef->DeleteThis();
    }
    return interp;  // src: GUESS (low)
}

// sub_140f65a90  name: NiPathInterpolator::ProcessClone  // src: LE_MAP (?ProcessClone@NiPathInterpolator@@UAEXAAVNiCloningProcess@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f65a90: call sub_140edca00, then vtable+0xE8 (ProcessClone) dispatch on this->unk28 and this->unk30 with a2
long long NiPathInterpolator::ProcessClone_140f65a90(long long cloning /* src: GUESS (high) */) {
    SKD_FN(140f65a90);
    long long cloneResult = NiObject_ProcessClone(this, cloning);  // src: GUESS (medium)
    NiPosData* posData = this->pathData;  // src: GUESS (medium)
    // ProcessClone is typed void in the header but its return value is used, so keep the cast.
    if (posData)
        cloneResult = ((long long (*)(void*, long long))(*(const NiPosData_vtbl**)(posData))->ProcessClone)(posData, cloning);
    NiFloatData* floatData = this->pctData;  // src: GUESS (medium)
    if (floatData)
        return ((long long (*)(void*, long long))(*(NiFloatData_vtbl**)(floatData))->ProcessClone)(floatData, cloning);
    return cloneResult;  // src: GUESS (low)
}

// sub_140f67050  name: NiPathInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiPathInterpolator@@UAEPAXI@Z, matched by vtable slot 0x0 of NiPathInterpolator; was: NiPathInterpolator::~NiPathInterpolator (src: FNV_XBOX_PDB))
NiPathInterpolator* NiPathInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f67050);
    (*(void**)this) = NiPathInterpolator_vftable;
    NiObject* refObj = this->pathData;  // src: GUESS (medium) refcounted object at +0x28
    if (refObj) {
        this->pathData = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
    refObj = this->pctData;
    if (refObj) {
        this->pctData = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
    crt_NiFree((char*)this->pfPartialLength);
    refObj = this->pctData;
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    refObj = this->pathData;
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    NiKeyBasedInterpolator_dtor_6e600((void**)this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x78);
    return this;
}

// sub_140f64e20  name: NiPathInterpolator::CreateObject  // src: FO4_PDB (order: between 140f64c70 and 140f64f40; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 328, here 279)
// sub_140f64e20: cloned from sub_140f66d10 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a NiPathInterpolator (0x78 bytes) under TLS alloc-tag scope 0x3f; null if allocation fails.
// static
NiPathInterpolator* NiPathInterpolator::CreateObject() {
    SKD_FN(140f64e20);
    try {
        TagScope_140f64e20 scope(0x3f);  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPathInterpolator* self = (NiPathInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x78, 0, false);  // src: GUESS (medium)
        if (self) {
            self->Construct_140f6e9c0();
            (*(const NiPathInterpolator_vtbl**)(self)) = (const NiPathInterpolator_vtbl*)NiPathInterpolator_vftable;
            self->pathData = nullptr;
            self->pctData = nullptr;
            _mm_storeu_ps((float*)&self->rotation[0], _mm_loadu_ps((float*)g_NiQuaternion_2));
            self->position.x = (*(float*)&NiInterpolator_INVALID_POINT3);
            self->position.y = (*(float*)&g_NiBlendPoint3Interpolator_Update3_float);
            self->position.z = (*(float*)&g_NiBlendPoint3Interpolator_Update3_float_2);
            *(unsigned long long*)&self->lastPathIdx = 0;
            *(unsigned long long*)&self->maxBankAngle = 0;
            self->bankDir = 1;
            self->followAxis = 0;
            *(unsigned int*)&self->maxCurvature = 0;
            self->pfPartialLength = nullptr;
            self->totalLength = -1.0f;
            self->flags = 3;
            self->lastComputedTime = 0xFF7FFFFF;
        }
        return self;
    } catch (...) {
        throw;
    }
}

// sub_140f65430  name: NiPathInterpolator::ReplacePathKeys  // src: FO4_PDB (order: between 140f64c70 and 140f657d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 381, here 366)
// sub_140f65430: NiPosData-holder update; lazily creates the pos-data object, then dispatches on a[]/flag table.
void NiPathInterpolator::ReplacePathKeys(float* values /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */, int channel /* src: GUESS (medium) */) {
    SKD_FN(140f65430);
    long long chan = channel;  // src: GUESS (medium)
    if (this->pathData == nullptr) {
        // lazily create the pos-data object on first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        volatile Struct_140f65430_newData* newData = (Struct_140f65430_newData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        if (newData) {
            NiObject_ctor((NiObject*)newData);
            *(char**)newData = NiPosData_vftable;
            *((unsigned*)newData + 4) = 0;
            *((char**)newData + 3) = nullptr;
            *((unsigned*)newData + 8) = 0;
            *((unsigned char*)newData->unk24) = 0;
        } else {
            newData = nullptr;
        }
        NiPosData* oldData = this->pathData;  // src: GUESS (medium)
        if (((volatile long*)oldData) != (volatile long*)newData) {
            if (newData)
                _InterlockedIncrement((volatile long*)newData + 2);
            *(volatile long**)&this->pathData = (volatile long*)newData;
            if (oldData && _InterlockedExchangeAdd((volatile long*)oldData + 2, 0xFFFFFFFF) == 1)
                oldData->DeleteThis();
        }
    }
    this->pathData->ReplaceAnim(values, count, chan);
    unsigned keyStride = g_NiTransformData_SetPosAnim_data[chan];  // src: GUESS (low)
    this->lastPathIdx = 0;
    unsigned offset = keyStride * (count - 1);  // src: GUESS (medium)
    // flag bit 2 tracks whether the last two values are equal
    if (*(float*)((char*)values + offset + 4) == values[1] && *(float*)((char*)values + offset + 8) == values[2] && *(float*)((char*)values + offset + 0xC) == values[3]) {
        this->flags &= (unsigned short)~2u;
    } else {
        this->flags |= 2;
    }
    unsigned short flags = this->flags | 1;  // src: GUESS (medium)
    this->flags = flags;
    if (flags & 0x10)
        this->RebuildArcLengthTable();
    this->maxCurvature = ((float (*)(float*, unsigned))g_NiPathController_data[chan])(values, count);
}

// sub_140f657d0  name: NiPathInterpolator::GetKeyCount  // src: FO4_PDB (NiPathInterpolator::GetKeyCount, exact hash of the masked bytes, unique on both sides)
// sub_140f657d0: returns sub-object +0x10 count for slot 0 (+0x28) or slot 1 (+0x30)
uint32_t NiPathInterpolator::GetKeyCount(uint16_t slot) {
    SKD_FN(140f657d0);
    if (!slot) {
        const Struct_140f657d0_p* p = (Struct_140f657d0_p*)this->pathData;
        if (p)
            return p->keyCount;
    } else if (slot == 1) {
        const Struct_140f657d0_p* p = (Struct_140f657d0_p*)this->pctData;
        if (p)
            return p->keyCount;
    }
    return 0;
}

// sub_140f65800  name: NiPathInterpolator::GetKeyType  // src: FO4_PDB (NiPathInterpolator::GetKeyType, exact hash of the masked bytes, unique on both sides)
// Returns the 32-bit field at +0x20 of the pointer at +0x28 (index 0) or +0x30 (index 1), or 0.
uint32_t NiPathInterpolator::GetKeyType_140f65800(uint16_t index) {
    SKD_FN(140f65800);
    if (!index) {
        const Struct_140f65800_p* p = (Struct_140f65800_p*)this->pathData;
        if (p)
            return p->keyType;
    } else if (index == 1) {
        const Struct_140f65800_p* p = (Struct_140f65800_p*)this->pctData;
        if (p)
            return p->keyType;
    }
    return 0;
}

// sub_140f65830  name: NiPathInterpolator::GetKeyContent  // src: LE_MAP (?GetKeyContent@NiPathInterpolator@@UBE?AW4KeyContent@NiAnimationKey@@G@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140f65830: maps 16-bit index/type (0 -> 1, 1 -> 0, else 6)
uint32_t NiPathInterpolator::GetKeyContent_140f65830(uint16_t typeIndex /* src: GUESS (high) */) {
    SKD_FN(140f65830);
    Opaque_140f65830_a1* selfObject = (Opaque_140f65830_a1*)this;
    (void)selfObject;
    if (!typeIndex)
        return 1;
    return typeIndex == 1 ? 0 : 6;
}

// sub_140f65850  name: NiPathInterpolator::GetKeyArray  // src: FO4_PDB (NiPathInterpolator::GetKeyArray, exact hash of the masked bytes, unique on both sides)
// Returns nested +0x18 pointer from slot +0x28 (index 0) or +0x30 (index 1).
void* NiPathInterpolator::GetKeyArray_140f65850(int16_t index) {
    SKD_FN(140f65850);
    if (!index) {
        NiPosData* p = this->pathData;
        if (p)
            return p->pkKeys;
    } else if (index == 1) {
        NiFloatData* p = this->pctData;
        if (p)
            return p->keys;
    }
    return nullptr;
}

// sub_140f65880  name: NiPathInterpolator::GetKeyStride  // src: FO4_PDB (NiPathInterpolator::GetKeyStride, exact hash of the masked bytes, unique on both sides)
// Reads byte +0x24 from child pointer at +0x28 (index 0) or +0x30 (index 1).
uint8_t NiPathInterpolator::GetKeyStride(uint16_t idx) {
    SKD_FN(140f65880);
    if (!idx) {
        const Struct_140f65880_p* p = (Struct_140f65880_p*)this->pathData;
        if (p)
            return p->keyStride;
    } else if (idx == 1) {
        const Struct_140f65880_p* p = (Struct_140f65880_p*)this->pctData;
        if (p)
            return p->keyStride;
    }
    return 0;
}

// sub_140f668d0  name: NiPathInterpolator::GetLoc  // src: FO4_PDB (order: between 140f65a90 and 140f67050; same size, bytes alike, no other candidate close; FO4 size 347, here 347)
// Float keyframe/range lookup: finds bracketing table indices and interpolation fraction for the given time.
float* NiPathInterpolator::GetLoc(float time /* src: GUESS (high) */, unsigned* lowIdx /* src: GUESS (high) */, unsigned* highIdx /* src: GUESS (high) */, float* fraction /* src: GUESS (high) */) {
    SKD_FN(140f668d0);
    if ((*(unsigned char*)&this->flags & 0x10) != 0) {
        this->GetPercentLoc(time, lowIdx, highIdx, fraction);  // src: GUESS (low)
        unsigned lowIdxVal = *lowIdx;  // src: GUESS (medium)
        this->lastPathIdx = lowIdxVal;
        return (float*)(uintptr_t)lowIdxVal;
    }
    unsigned nextIdx = 0;  // src: GUESS (medium)
    float* keys = 0;  // src: GUESS (medium)
    unsigned numKeys;  // src: GUESS (medium)
    unsigned char keySize;  // src: GUESS (medium)
    NiPosData* posData = this->pathData;  // src: GUESS (medium)
    if (posData) {
        numKeys = posData->numKeys;
        keySize = posData->keySize;
        keys = (float*)posData->pkKeys;
    } else {
        numKeys = 0;
        keySize = 0;
    }
    if (time > *keys) {
        unsigned stride = keySize;  // src: GUESS (medium)
        unsigned lastIdx = numKeys - 1;  // src: GUESS (medium)
        if (time < *(float*)((char*)keys + lastIdx * stride)) {
            unsigned idx = this->lastPathIdx;  // src: GUESS (medium)
            unsigned char wrapped = 1;  // src: GUESS (low)
            if (idx < lastIdx) {
                for (;;) {
                    float keyTime = *(float*)((char*)keys + idx * stride);  // src: GUESS (medium)
                    if (time == keyTime || (time > keyTime && time < *(float*)((char*)keys + stride * (idx + 1)))) {
                        nextIdx = idx + 1;
                        this->lastPathIdx = idx;
                        break;
                    }
                    if (idx == numKeys - 2 && wrapped) {
                        idx = 0;
                        wrapped = 0;
                    } else {
                        ++idx;
                    }
                    if (idx >= lastIdx) break;
                }
            }
            *fraction = (time - *(float*)((char*)keys + idx * stride)) / (*(float*)((char*)keys + nextIdx * stride) - *(float*)((char*)keys + idx * stride));
            *lowIdx = idx;
            *highIdx = nextIdx;
            return fraction;  // src: GUESS (low)
        } else {
            *lowIdx = numKeys - 2;
            *highIdx = lastIdx;
            *fraction = 1.0f;
            return fraction;  // src: GUESS (low)
        }
    } else {
        *lowIdx = 0;
        *highIdx = 1;
        *fraction = 0.0f;
        return fraction;  // src: GUESS (low)
    }
}
