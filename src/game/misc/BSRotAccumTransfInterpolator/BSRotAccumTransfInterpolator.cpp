// BSRotAccumTransfInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRotAccumTransfInterpolator.h
#include "types/Struct_140f8c360.h"
#include "types/NiTransformData.h"
#include "types/BSRotAccumTransfInterpolator.h"
#include <intrin.h>
#include "types/NiTransformInterpolator.h"
#include <windows.h>
#include <xmmintrin.h>
#include <string.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f8c2c0_keyArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8c2c0_keyArray {
    unsigned char _pad_0[0x4];
    unsigned char rotation[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8c2c0_keyArray) == 0x8, "Struct_140f8c2c0_keyArray layout");
}

// Opaque_140f63840_cKeys: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f63840_cKeys;
extern "C" void NiTransformInterpolator_LinkObject();  // 140f634c0
extern "C" char DAT_141a5ca78[];
extern "C" char DAT_1420cf010[];
extern "C" void NiKeyBasedInterpolator_dtor_6e600(void** a);  // 140f6e600
extern "C" float* NiQuaternion_UnitInverse(float* out, const float* in);  // 140ef8d30
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" __m128* NiQuaternion_multiply_f96e0(__m128* self, __m128* a2, float* rhs);  // 140ef96e0
extern "C" float NiFloatKey_GenInterp(float a1, char* a2, int a3, unsigned int a4, int* a5, unsigned char a6);  // 140f6ecb0
extern "C" __m128* NiRotKey_GenInterp(__m128* out, float t, const char* keys, int type, unsigned count, int* lastIdx, unsigned char stride);  // 140f6f860
extern "C" float* NiPosKey_GenInterp(float* out, float t, char* keys, int type, unsigned n, int* hint, unsigned char stride);  // 140f6fdb0
extern "C" const float DAT_1417f4248;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;

// sub_140f8c040  name: BSRotAccumTransfInterpolator::LinkObject  // src: FO4_PDB (BSRotAccumTransfInterpolator::LinkObject, vttail_end sim 0.65)
// sub_140f8c040: call helper, conditionally copy 16 bytes from nested pointer into a1+0x48, return a1->+0x38
// body: MUDCRAB (gamebryo/nimain/BSRotAccumTransfInterpolator_f8c040.cpp)
long long BSRotAccumTransfInterpolator::LinkObject() {
    SKD_FN(140f8c040);
    NiTransformData* nested;  // src: GUESS (medium) (value loaded from this->unk38)
    NiTransformInterpolator_LinkObject();
    nested = this->data;
    unsigned numKeys = 0;
    void* keys = nullptr;
    if (nested) {
        numKeys = nested->numRotKeys;
        keys = nested->rotKeys;
    }
    // Copy the first key's value (16 bytes) only when there is at least one key.
    if (numKeys != 0)
        _mm_storeu_ps((float*)((long long)this + 0x48), _mm_loadu_ps((float*)((long long)keys + 4)));
    return (long long)nested;  // src: GUESS (low)
}

// sub_140f8c280  name: BSRotAccumTransfInterpolator::BSRotAccumTransfInterpolator  // src: FO4_PDB (order: between 140f8c250 and 140f8c310; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 71, here 46)
BSRotAccumTransfInterpolator* BSRotAccumTransfInterpolator::Construct_140f8c280() {
    SKD_FN(140f8c280);
    // base ctor first, then the vtable is overwritten with the derived one
    this->Construct_140f63730(0);  // src: GUESS (low)
    (*(void**)this) = BSRotAccumTransfInterpolator_vftable;
    __m128 defaults = _mm_loadu_ps((float*)NiQuaternion_IDENTITY);  // src: GUESS (low)
    _mm_storeu_ps((float*)&this->prevKeyRot[0], defaults);  // no header member at +0x48 (unk40..unk46 are narrower)
    return this;  // src: GUESS (low)
}

// sub_140f8c2c0  name: BSRotAccumTransfInterpolator::BSRotAccumTransfInterpolator  // src: FO4_PDB (order: between 140f8c250 and 140f8c310; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 82, here 74)
// BSRotAccumTransfInterpolator copy-style ctor: base ctor, set vtable, copy 16 bytes from first key
BSRotAccumTransfInterpolator* BSRotAccumTransfInterpolator::Construct_140f8c2c0(BSRotAccumTransfInterpolator* other /* src: GUESS (medium) */) {
    SKD_FN(140f8c2c0);
    this->Construct_140f63730(other->data);
    (*(void**)this) = BSRotAccumTransfInterpolator_vftable;
    NiTransformData* keyData = this->data;  // src: GUESS (medium)
    if (keyData) {
        Struct_140f8c2c0_keyArray* keyArray = (Struct_140f8c2c0_keyArray*)*(char**)&keyData->rotKeys;  // src: GUESS (low)
        if (keyData->numRotKeys != 0) {
            memcpy(&this->prevKeyRot[0], &keyArray->rotation, 16);
        }
    }
    return this;
}

// sub_140f8c310  name: BSRotAccumTransfInterpolator::~BSRotAccumTransfInterpolator  // src: FO4_PDB (??1BSRotAccumTransfInterpolator@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 8.5)
void BSRotAccumTransfInterpolator::Destruct() {
    SKD_FN(140f8c310);
    (*(void**)this) = BSRotAccumTransfInterpolator_vftable;
    NiTransformData* refObj = this->data;  // src: GUESS (medium) member at +0x38, refcounted object
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    NiKeyBasedInterpolator_dtor_6e600((void**)this);
}

// sub_140f8c360  name: BSRotAccumTransfInterpolator::Update1  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x25 of NiInterpolator; the name our header has for it from CommonLib)
// locals: src: GUESS (confidence: medium) (named from their use)
// NiTransformInterpolator::Update (sub_140f8c360)
unsigned int BSRotAccumTransfInterpolator::Update1(float value /* src: GUESS (low) */, char* target /* src: GUESS (medium) */, Struct_140f8c360* transformOut /* src: GUESS (medium) */) {
    SKD_FN(140f8c360);
    __m128 rotation;
    __m128 sampledRotation;
    float prevRotInverse[4];
    __m128 pivotRotation;
    int lastTransIdx;

    if (this->pose) {
        this->lastTime = value;
        transformOut->translateX = *(uint32_t*)&this->transformValueTranslate.x;
        transformOut->translateY = *(int32_t*)&this->transformValueTranslate.y;
        transformOut->translateZ = *(int32_t*)&this->transformValueTranslate.z;
        _mm_storeu_ps((float*)&transformOut->rotation, _mm_loadu_ps(&this->transformValueRotateW));
        transformOut->scale = *(uint32_t*)&this->transformValueScale;
        return 1;
    }

    if (value == this->lastTime) {
        transformOut->translateX = *(uint32_t*)&this->transformValueTranslate.x;
        transformOut->translateY = *(int32_t*)&this->transformValueTranslate.y;
        transformOut->translateZ = *(int32_t*)&this->transformValueTranslate.z;
        _mm_storeu_ps((float*)&transformOut->rotation, _mm_loadu_ps(&this->transformValueRotateW));
        transformOut->scale = *(uint32_t*)&this->transformValueScale;
        float inv = kFloat_NegMax;
        if (inv != this->transformValueScale || inv != this->transformValueRotateX || inv != this->transformValueTranslate.x)
            return 1;
        return 0;
    }

    NiTransformData* transformData = this->data;
    unsigned int numRotKeys = 0;
    unsigned int numPosKeys;
    int posType;
    unsigned char posSize;
    char* posKeys;
    if (transformData) {
        numPosKeys = transformData->numPosKeys;
        posType = transformData->posType;
        posSize = transformData->posSize;
        posKeys = (char*)transformData->posKeys;
    } else {
        numPosKeys = 0;
        posType = 0;
        posSize = 0;
        posKeys = nullptr;
    }

    if (numPosKeys) {
        lastTransIdx = this->lastTransIdx;
        float* translateSample = NiPosKey_GenInterp((float*)&rotation, value, posKeys, posType, numPosKeys, &lastTransIdx, posSize);
        this->transformValueTranslate.x = translateSample[0];
        this->transformValueTranslate.y = translateSample[1];
        this->transformValueTranslate.z = translateSample[2];
        this->lastTransIdx = lastTransIdx;
        transformData = this->data;
    }

    int rotType;
    unsigned char rotSize;
    const char* rotKeys;
    if (transformData) {
        numRotKeys = transformData->numRotKeys;
        rotType = transformData->rotType;
        rotSize = transformData->rotSize;
        rotKeys = (const char*)transformData->rotKeys;
    } else {
        rotType = 0;
        rotSize = 0;
        rotKeys = nullptr;
        transformData = nullptr;
    }

    if (numRotKeys) {
        lastTransIdx = this->lastRotIdx;
        __m128 rotationSample = _mm_loadu_ps((const float*)NiRotKey_GenInterp(&rotation, value, rotKeys, rotType, numRotKeys, &lastTransIdx, rotSize));
        _mm_storeu_ps((float*)&sampledRotation, rotationSample);
        if (target) {
            float* inverseRotation = NiQuaternion_UnitInverse(prevRotInverse, (const float*)&this->prevKeyRot[0]);
            __m128* productRotation = NiQuaternion_multiply_f96e0(&sampledRotation, &pivotRotation, inverseRotation);
            _mm_storeu_ps((float*)&sampledRotation, _mm_loadu_ps((const float*)productRotation));
            NiQuaternion_FromRotation((float*)&rotation, (const float*)(target + 0x48));
            __m128 relativeRotation = _mm_loadu_ps((const float*)NiQuaternion_multiply_f96e0(&rotation, &pivotRotation, (float*)&sampledRotation));
            float secondComponent = _mm_cvtss_f32(_mm_shuffle_ps(relativeRotation, relativeRotation, 0x55));
            float thirdComponent = _mm_cvtss_f32(_mm_shuffle_ps(relativeRotation, relativeRotation, 0xAA));
            float fourthComponent = _mm_cvtss_f32(_mm_shuffle_ps(relativeRotation, relativeRotation, 0xFF));
            float v20_0 = _mm_cvtss_f32(relativeRotation);
            float lenSq = ((secondComponent * secondComponent) + (v20_0 * v20_0)) + (thirdComponent * thirdComponent) + (fourthComponent * fourthComponent);
            float invLength = 1.0f / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));
            relativeRotation = _mm_move_ss(relativeRotation, _mm_set_ss(v20_0 * invLength));
            __m128 reorderedVec = _mm_shuffle_ps(relativeRotation, relativeRotation, 0xE1);
            reorderedVec = _mm_move_ss(reorderedVec, _mm_set_ss(secondComponent * invLength));
            __m128 reorderedVecMid = _mm_shuffle_ps(reorderedVec, reorderedVec, 0xC6);
            reorderedVecMid = _mm_move_ss(reorderedVecMid, _mm_set_ss(thirdComponent * invLength));
            __m128 reorderedVecEnd = _mm_shuffle_ps(reorderedVecMid, reorderedVecMid, 0x27);
            reorderedVecEnd = _mm_move_ss(reorderedVecEnd, _mm_set_ss(fourthComponent * invLength));
            _mm_storeu_ps(&this->transformValueRotateW, _mm_shuffle_ps(reorderedVecEnd, reorderedVecEnd, 0x39));
        } else {
            _mm_storeu_ps(&this->transformValueRotateW, rotationSample);
        }
        this->lastRotIdx = lastTransIdx;
        transformData = this->data;
        _mm_storeu_ps((float*)&this->prevKeyRot[0], rotationSample);
    }

    if (transformData) {
        unsigned int numScaleKeys = transformData->numScaleKeys;
        int scaleType = transformData->scaleType;
        unsigned char scaleSize = transformData->scaleSize;
        Opaque_140f63840_cKeys* scaleKeys = (Opaque_140f63840_cKeys*)transformData->scaleKeys;
        if (numScaleKeys) {
            lastTransIdx = this->lastScaleIdx;
            float transformValueScale = NiFloatKey_GenInterp(value, (char*)scaleKeys, scaleType, numScaleKeys, &lastTransIdx, scaleSize);
            uint16_t lastScaleIdx = lastTransIdx;
            this->transformValueScale = transformValueScale;
            this->lastScaleIdx = lastScaleIdx;
        }
    }

    transformOut->translateX = *(uint32_t*)&this->transformValueTranslate.x;
    transformOut->translateY = *(int32_t*)&this->transformValueTranslate.y;
    transformOut->translateZ = *(int32_t*)&this->transformValueTranslate.z;
    _mm_storeu_ps((float*)&transformOut->rotation, _mm_loadu_ps(&this->transformValueRotateW));
    transformOut->scale = *(uint32_t*)&this->transformValueScale;
    float inv = kFloat_NegMax;
    if (inv == this->transformValueScale && inv == this->transformValueRotateX && inv == this->transformValueTranslate.x)
        return 0;

    this->lastTime = value;
    return 1;
}

// sub_140f8c750  name: BSRotAccumTransfInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GBSRotAccumTransfInterpolator@@UAEPAXI@Z, matched by vtable slot 0x0 of BSRotAccumTransfInterpolator; was: BSRotAccumTransfInterpolator::~BSRotAccumTransfInterpolator (src: FNV_XBOX_PDB))
BSRotAccumTransfInterpolator* BSRotAccumTransfInterpolator::DeletingDtor(unsigned int freeMemory /* src: GUESS (low) */) {
    SKD_FN(140f8c750);
    (*(void**)this) = BSRotAccumTransfInterpolator_vftable;
    NiTransformData* refCount = this->data;  // src: GUESS (medium) // unk38 holds a refcounted object
    if (refCount && _InterlockedExchangeAdd((volatile long*)refCount + 2, -1) == 1)
        refCount->DeleteThis();
    NiKeyBasedInterpolator_dtor_6e600((void**)this);
    if (freeMemory & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140f8c0b0  name: BSRotAccumTransfInterpolator::CreateObject  // src: FO4_PDB (order: between 140f8c040 and 140f8c170; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 203, here 183)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f8c0b0: TLS-tagged lazy allocate+construct of BSRotAccumTransfInterpolator (0x58 bytes), returns it or null
// static
BSRotAccumTransfInterpolator* BSRotAccumTransfInterpolator::CreateObject_140f8c0b0() {
    SKD_FN(140f8c0b0);
    try {
        ModuleTlsBlock* tb = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
        int* allocTag = (int*)&tb->memContext;
        int savedTag = *allocTag;
        *allocTag = 0x3F;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSRotAccumTransfInterpolator* rotAccumTransfInterpolator = (BSRotAccumTransfInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);
        BSRotAccumTransfInterpolator* interpolator = rotAccumTransfInterpolator;
        if (rotAccumTransfInterpolator) {
            rotAccumTransfInterpolator->Construct_140f63730(0);
            *(void**)interpolator = BSRotAccumTransfInterpolator_vftable;
            _mm_storeu_ps((float*)&interpolator->prevKeyRot[0], _mm_loadu_ps((const float*)NiQuaternion_IDENTITY));
        } else {
            interpolator = nullptr;
        }
        *allocTag = savedTag;
        return interpolator;
    } catch (...) {
        throw;
    }
}
