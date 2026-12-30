// NiBSplineTransformInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineTransformInterpolator.h
#include "types/NiBSplineInterpolator.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "types/NiBSplineTransformInterpolator.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct NiBSplineBasisData;
struct NiBSplineData;
struct NiBSplineInterpolator;
struct NiCloningProcess;
namespace {
// Struct_140f7b1c0_source: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f7b1c0_source {
    unsigned char _pad_0[0x30];
    unsigned int translateX;                 // 30  src: GUESS (low)
    unsigned int translateY;                 // 34  src: GUESS (low)
    unsigned int translateZ;                 // 38  src: GUESS (low)
    float transformValueRotateW;                        // 3C  src: GUESS (low) (field of NiBSplineTransformInterpolator)
    unsigned char _pad_40[0xC];
    unsigned int transformValueScale;                 // 4C  src: GUESS (low) (field of NiBSplineTransformInterpolator)
    unsigned int transCPHandle;                 // 50  src: GUESS (low) (field of NiBSplineTransformInterpolator)
    unsigned int rotCPHandle;                 // 54  src: GUESS (low) (field of NiBSplineTransformInterpolator)
    unsigned int scaleCPHandle;                 // 58  src: GUESS (low) (field of NiBSplineTransformInterpolator)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140f7b1c0_source) == 0x60, "Struct_140f7b1c0_source layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a58a80[];
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" char DAT_14331dde8[];
extern "C" float DAT_141a53380;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* NiBSplineInterpolator_CopyMembers(NiBSplineInterpolator* dst, NiBSplineInterpolator* src, NiCloningProcess* cloning);
extern "C" NiBSplineInterpolator* NiBSplineInterpolator_ctor(NiBSplineInterpolator* self, NiBSplineData* a2, NiBSplineBasisData* a3);
// 140f97aa0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct NiBSplineTransformInterpolator_140f7b1c0 {
    void* vftable;
    char pad08[0x28];
    float f30;
    float f34;
    float f38;
    float rot[4];
    float f4C;
    uint32_t f50;
    uint32_t f54;
    uint32_t f58;
    uint32_t pad5C;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline NiBSplineTransformInterpolator_140f7b1c0() {
        NiBSplineInterpolator_ctor((NiBSplineInterpolator*)this, nullptr, nullptr);
        vftable = vtbl_141a58a80;
        f30 = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
        f34 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
        f38 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
        _mm_storeu_ps(rot, _mm_loadu_ps((const float*)&_mm_loadu_ps((const float*)g_NiQuaternion)));
        f4C = kFloat_NegMax_copy4;
        f50 = 0xFFFF;
        f54 = 0xFFFF;
        f58 = 0xFFFF;
    }
};
}
struct NiStream;
extern "C" void NiBSplineInterpolator_LoadBinary(NiBSplineInterpolator*, NiStream*);
extern "C" int NiQuatTransform_LoadBinary(void*, NiStream*);
extern "C" char NiBSplineInterpolator_RegisterStreamables(NiBSplineInterpolator*, NiStream*);
extern "C" void NiBSplineInterpolator_SaveBinary(NiBSplineInterpolator*, NiStream*);
extern "C" long long NiQuatTransform_SaveBinary(void* a, NiStream* b);
struct NiObject;
extern "C" bool NiBSplineInterpolator_IsEqual(NiBSplineInterpolator* p, NiObject*);
extern "C" char DAT_141a58a80[];
namespace {
// Struct_140f7b7b0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7b7b0_src {
    int translateX;                          // 00  src: GUESS (low)
    int translateY;                          // 04  src: GUESS (low)
    int translateZ;                          // 08  src: GUESS (low)
    unsigned char rotation[0x10];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int transformValueScale;                          // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7b7b0_src) == 0x20, "Struct_140f7b7b0_src layout");
}
struct Opaque_140f7b820_unusedArg;
namespace {
// Struct_140f7b820_outTransform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7b820_outTransform {
    unsigned int translateX;                 // 00  src: GUESS (low)
    unsigned int translateY;                 // 04  src: GUESS (low)
    unsigned int translateZ;                 // 08  src: GUESS (low)
    unsigned char rotation[0x10];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int scale;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7b820_outTransform) == 0x20, "Struct_140f7b820_outTransform layout");
}
extern "C" char* NiQuaternion_ctor_f8a30(void* a, float b, float c, float d, float e);
extern "C" void NiBSplineData_GetValueDegree3(void* self, float a2, void* out, unsigned int channelCount, void* basisHandle, unsigned int channelOffset);
extern "C" float DAT_1417f4248;
extern "C" float DAT_141a584d0;
extern "C" float DAT_141a584d4;
extern "C" float DAT_141a584d8;
extern "C" float DAT_1420cf328;
extern "C" float DAT_1420cf32c;
// sub_140f7bc50: the degree of the B-spline of a channel: 3 (cubic) for the three channels 0 to 2 (position, rotation, scale), 0 for others.
// Virtual (slot 60 of NiBSplineTransformInterpolator and NiBSplineCompTransformInterpolator); reached only through the vtable, from the B-spline animation code.
struct NiBSplineTransformInterpolator;
// only passed on; src: SHAPE
namespace {
const unsigned int kCubic = 3;
const unsigned short kChannelCount = 3;  // position, rotation, scale
}
extern "C" void* NiBSplineInterpolator_dtor(NiBSplineInterpolator*);
extern "C" void operator_delete_sized(void* block, unsigned long long size);

// sub_140f7b1c0  name: NiBSplineTransformInterpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a58a80 (RTTI NiBSplineTransformInterpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBSplineTransformInterpolator::CreateClone (sub_140f7b1c0)
void* NiBSplineTransformInterpolator::CreateClone(NiCloningProcess* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f7b1c0);
    Struct_140f7b1c0_source* source /* src: GUESS (medium) */ = (Struct_140f7b1c0_source*)this;
    TagScope scope(0x3F);
    NiBSplineTransformInterpolator_140f7b1c0* clone = new NiBSplineTransformInterpolator_140f7b1c0();  // src: GUESS (high)
    NiBSplineInterpolator_CopyMembers((NiBSplineInterpolator*)source, (NiBSplineInterpolator*)clone, cloning);  // src: GUESS (low)
    *(uint32_t*)&clone->f30 = source->translateX;
    *(uint32_t*)&clone->f34 = source->translateY;
    *(uint32_t*)&clone->f38 = source->translateZ;
    _mm_storeu_ps(clone->rot, _mm_loadu_ps(&source->transformValueRotateW));
    *(uint32_t*)&clone->f4C = source->transformValueScale;
    clone->f50 = source->transCPHandle;
    clone->f54 = source->rotCPHandle;
    clone->f58 = source->scaleCPHandle;
    return clone;  // src: GUESS (low)
}

// sub_140f7b320  name: NiBSplineTransformInterpolator::CopyMembers  // src: FO4_PDB (NiBSplineTransformInterpolator::CopyMembers, Diaphora partial match (Same low complexity and names, ratio 0.762), agrees with candidate rank 1)
// Calls sub_140f97450, then copies fields +0x30..+0x58 from src (rcx) to dst (rdx); returns the +0x58 value.
unsigned int NiBSplineTransformInterpolator::CopyMembers(NiBSplineTransformInterpolator* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f7b320);
    NiBSplineTransformInterpolator* d = pkDest;  // src: GUESS (low)
    NiBSplineInterpolator_CopyMembers((NiBSplineInterpolator*)this, (NiBSplineInterpolator*)pkDest, kCloning);
    // unk30..unk3C are float in the header but copied as raw dwords/vectors here; keep byte offsets.
    d->transformValueTranslate.x = this->transformValueTranslate.x;
    d->transformValueTranslate.y = this->transformValueTranslate.y;
    d->transformValueTranslate.z = this->transformValueTranslate.z;
    _mm_storeu_ps(&d->transformValueRotateW, _mm_loadu_ps(&this->transformValueRotateW));
    d->transformValueScale = this->transformValueScale;
    pkDest->transCPHandle = this->transCPHandle;
    pkDest->rotCPHandle = this->rotCPHandle;
    unsigned int r = this->scaleCPHandle;  // src: GUESS (medium)
    pkDest->scaleCPHandle = r;
    return r;
}

// sub_140f7b380  name: NiBSplineTransformInterpolator::LoadBinary  // src: FO4_PDB (NiBSplineTransformInterpolator::LoadBinary, vttail_end sim 0.72)
// sub_140f7b380: calls two helpers, then three vtable calls on a2+0x298 accumulating results into obj+8; returns last result.
int NiBSplineTransformInterpolator::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f7b380);
    NiBSplineInterpolator_LoadBinary((NiBSplineInterpolator*)this, stream);
    NiQuatTransform_LoadBinary(&this->transformValueTranslate.x, stream);
    NiBinaryStream* binStream0 = stream->iStr;  // src: GUESS (medium) iStr at 0x298, read per call
    int byteCount = 4;  // src: GUESS (low) element size passed by pointer
    // _readFn (stored at +0x10 of the binary stream) is called with the stream as first argument
    int bytes0 = ((int (*)(void*, void*, int, int*, int))binStream0->_readFn)(binStream0, &this->transCPHandle, 4, &byteCount, 1);  // src: GUESS (low)
    byteCount = 4;
    binStream0->_absoluteCurrentPos += bytes0;
    NiBinaryStream* binStream1 = stream->iStr;  // src: GUESS (medium)
    int bytes1 = ((int (*)(void*, void*, int, int*, int))binStream1->_readFn)(binStream1, &this->rotCPHandle, 4, &byteCount, 1);  // src: GUESS (low)
    byteCount = 4;
    binStream1->_absoluteCurrentPos += bytes1;
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium)
    int bytesDone = ((int (*)(void*, void*, int, int*, int))binStream2->_readFn)(binStream2, &this->scaleCPHandle, 4, &byteCount, 1);  // src: GUESS (low)
    binStream2->_absoluteCurrentPos += bytesDone;
    return bytesDone;  // src: GUESS (low)
}

// sub_140f7b460  name: NiBSplineTransformInterpolator::RegisterStreamables  // src: FO4_PDB (NiBSplineTransformInterpolator::RegisterStreamables, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// Forwards to NiBSplineInterpolator::Update (sub_140f97620) on the base subobject; returns whether it yields a nonzero byte.
bool NiBSplineTransformInterpolator::RegisterStreamables(NiStream* extra /* src: GUESS (low) */) {
    SKD_FN(140f7b460);
    return NiBSplineInterpolator_RegisterStreamables((NiBSplineInterpolator*)this, extra) != 0;
}

// sub_140f7b480  name: NiBSplineTransformInterpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiBSplineTransformInterpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f7b480: calls two helpers, then three vtable+0x18 stream reads at a1+0x50/0x54/0x58 accumulating into the stream's +8 counter.
int NiBSplineTransformInterpolator::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f7b480);
    int transferSize;  // src: GUESS (low)
    NiBSplineInterpolator_SaveBinary((NiBSplineInterpolator*)this, kStream);
    NiQuatTransform_SaveBinary(&this->transformValueTranslate.x, kStream);
    NiBinaryStream* outStream = kStream->oStr;  // src: GUESS (medium)
    transferSize = 4;
    int bytesRead1 = ((int (*)(void*, void*, int, int*, int))outStream->_writeFn)(outStream, &this->transCPHandle, 4, &transferSize, 1);  // src: GUESS (low)
    transferSize = 4;
    *(int*)&outStream->_absoluteCurrentPos += bytesRead1;
    NiBinaryStream* outStream2 = kStream->oStr;  // src: GUESS (medium)
    int bytesRead2 = ((int (*)(void*, void*, int, int*, int))outStream2->_writeFn)(outStream2, &this->rotCPHandle, 4, &transferSize, 1);  // src: GUESS (low)
    transferSize = 4;
    *(int*)&outStream2->_absoluteCurrentPos += bytesRead2;
    NiBinaryStream* outStream3 = kStream->oStr;  // src: GUESS (medium)
    int bytesRead3 = ((int (*)(void*, void*, int, int*, int))outStream3->_writeFn)(outStream3, &this->scaleCPHandle, 4, &transferSize, 1);  // src: GUESS (low)
    *(int*)&outStream3->_absoluteCurrentPos += bytesRead3;
    return bytesRead3;  // src: GUESS (low)
}

// sub_140f7b550  name: NiBSplineTransformInterpolator::IsEqual  // src: LE_MAP (?IsEqual@NiBSplineTransformInterpolator@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f7b550: returns true if sub_140f97740((NiBSplineInterpolator*)a1) holds and fields 0x30..0x4C (floats) and 0x50..0x58 (ints) of a2 equal those of a1.
bool NiBSplineTransformInterpolator::IsEqual(NiBSplineTransformInterpolator* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f7b550);
    // base-class fields are compared first; bail out early on mismatch
    if (!NiBSplineInterpolator_IsEqual((NiBSplineInterpolator*)this, (NiBSplineInterpolator*)pkObject)) return false;
    if (pkObject->transformValueTranslate.x != this->transformValueTranslate.x) return false;
    if (pkObject->transformValueTranslate.y != this->transformValueTranslate.y) return false;
    if (pkObject->transformValueTranslate.z != this->transformValueTranslate.z) return false;
    if (pkObject->transformValueRotateW != this->transformValueRotateW) return false;
    if (pkObject->transformValueRotateX != this->transformValueRotateX) return false;
    if (pkObject->transformValueRotateY != this->transformValueRotateY) return false;
    if (pkObject->transformValueRotateZ != this->transformValueRotateZ) return false;
    if (pkObject->transformValueScale != this->transformValueScale) return false;
    if ((int)pkObject->transCPHandle != (int)this->transCPHandle) return false;
    if ((int)pkObject->rotCPHandle != (int)this->rotCPHandle) return false;
    if ((int)pkObject->scaleCPHandle != (int)this->scaleCPHandle) return false;
    return true;
}

// sub_140f7b710  name: NiBSplineTransformInterpolator::NiBSplineTransformInterpolator  // src: FO4_PDB (order: between 140f7b550 and 140f7bc20; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 164, here 139)
// sub_140f7b710: NiBSplineTransformInterpolator ctor (base init, vtable, defaults, 3 int fields); returns this
NiBSplineTransformInterpolator* NiBSplineTransformInterpolator::Construct_140f7b710(NiObject* ctorArg1 /* src: GUESS (low) */, int value50 /* src: GUESS (low) */, int value54 /* src: GUESS (low) */, int value58 /* src: GUESS (low) */, NiObject* ctorArg3 /* src: GUESS (low) */) {
    SKD_FN(140f7b710);
    // base ctor takes the second and last argument unchanged
    NiBSplineInterpolator_ctor((NiBSplineInterpolator*)this, (NiBSplineData*)ctorArg1, (NiBSplineBasisData*)ctorArg3);
    (*(void**)(this)) = NiBSplineTransformInterpolator_vftable;
    this->transformValueTranslate.x = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    this->transformValueTranslate.y = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    this->transformValueTranslate.z = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
    // 16-byte copy of a default block into unk3C..unk4B
    _mm_storeu_si128((__m128i*)&this->transformValueRotateW, _mm_loadu_si128((const __m128i*)g_NiQuaternion));
    this->transformValueScale = kFloat_NegMax_copy4;
    this->scaleCPHandle = value58;
    this->transCPHandle = value50;
    this->rotCPHandle = value54;
    return this;
}

// sub_140f7b7b0  name: NiBSplineTransformInterpolator::NiBSplineTransformInterpolator  // src: FO4_PDB (order: between 140f7b550 and 140f7bc20; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 118, here 102)
NiBSplineTransformInterpolator* NiBSplineTransformInterpolator::Construct_140f7b7b0(void* src__p) {
    SKD_FN(140f7b7b0);
    Struct_140f7b7b0_src* src /* src: GUESS (low) */ = (Struct_140f7b7b0_src*)src__p;
    NiBSplineInterpolator_ctor((NiBSplineInterpolator*)this, 0, 0);
    (*(void**)this) = NiBSplineTransformInterpolator_vftable;
    // copy the transform block from src into the fields at 0x30..0x4C
    *(int*)&this->transformValueTranslate.x = src->translateX;
    *(int*)&this->transformValueTranslate.y = src->translateY;
    *(int*)&this->transformValueTranslate.z = src->translateZ;
    _mm_storeu_si128((__m128i*)&this->transformValueRotateW, _mm_loadu_si128((__m128i*)&src->rotation));
    *(int*)&this->transformValueScale = src->transformValueScale;
    // 0xFFFF sentinels mark the three trailing fields as unset
    this->transCPHandle = 0xFFFF;
    this->rotCPHandle = 0xFFFF;
    this->scaleCPHandle = 0xFFFF;
    return this;
}

// sub_140f7b820  name: NiBSplineTransformInterpolator::Update1  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x25 of NiInterpolator; the name our header has for it from CommonLib)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f7b820: samples animation tracks (translation, rotation, scale) at a given time and writes out the transform
unsigned int NiBSplineTransformInterpolator::Update1(float animTime /* src: GUESS (high) */, void* unusedArg__p, void* outTransform__p) {
    SKD_FN(140f7b820);
    Opaque_140f7b820_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_140f7b820_unusedArg*)unusedArg__p;
    Struct_140f7b820_outTransform* outTransform /* src: GUESS (medium) */ = (Struct_140f7b820_outTransform*)outTransform__p;
    (void)unusedArg;
    float buf[4];  // src: GUESS (medium) sampled track values scratch
    float quat[4];  // src: GUESS (medium) quaternion scratch

    if (animTime == this->lastTime) {
        outTransform->translateX = *(uint32_t*)&this->transformValueTranslate.x;
        outTransform->translateY = *(uint32_t*)&this->transformValueTranslate.y;
        outTransform->translateZ = *(uint32_t*)&this->transformValueTranslate.z;
        _mm_storeu_ps((float*)&outTransform->rotation, _mm_loadu_ps(&this->transformValueRotateW));
        outTransform->scale = *(uint32_t*)&this->transformValueScale;
        float sentinel = kFloat_NegMax;  // src: GUESS (medium) "unset" marker value
        if (this->transformValueScale != sentinel ||
            this->transformValueRotateX != sentinel ||
            this->transformValueTranslate.x != sentinel) {
            return (unsigned int)(bool)(true);
        }
        return (unsigned int)(bool)(false);
    }

    float normTime = (animTime - this->startTime) / (this->endTime - this->startTime);  // src: GUESS (medium) time normalised to the active range

    unsigned idx0 = this->transCPHandle;  // src: GUESS (medium) track index; 0xFFFF means no track
    if (idx0 != 0xFFFF) {
        NiBSplineData_GetValueDegree3(this->splineData, normTime, buf, 3u, this->basisData, idx0);
        float y = buf[1];  // src: GUESS (medium) second component
        this->transformValueTranslate.x = buf[0];
        this->transformValueTranslate.z = buf[2];
        this->transformValueTranslate.y = y;
    }

    unsigned idx1 = this->rotCPHandle;  // src: GUESS (medium) rotation track index; 0xFFFF means no track
    if (idx1 != 0xFFFF) {
        NiBSplineData_GetValueDegree3(this->splineData, normTime, buf, 4u, this->basisData, idx1);
        NiQuaternion_ctor_f8a30(quat, buf[0], buf[1], buf[2], buf[3]);

        float qx = quat[0];  // src: GUESS (medium) quaternion x
        float qy = quat[1];  // src: GUESS (medium) quaternion y
        float qz = quat[2];  // src: GUESS (medium) quaternion z
        float qw = quat[3];  // src: GUESS (medium) quaternion w

        float lenSq = ((qz * qz) + (qy * qy) + (qw * qw)) + (qx * qx);  // src: GUESS (medium) squared length
        float curveConstant = kFloat_0p959066;  // src: GUESS (low) polynomial constant
        float invLen = ((lenSq - curveConstant) * g_NiBSplineTransformInterpolator_Update1_float_2) + g_NiBSplineTransformInterpolator_Update1_float;  // src: GUESS (low) inverse-length estimate
        if (lenSq <= kFloat_0p915212) {
            invLen = invLen * ((((invLen * invLen * lenSq) - curveConstant) * g_NiBSplineTransformInterpolator_Update1_float_2) + g_NiBSplineTransformInterpolator_Update1_float);
            if (lenSq <= kFloat_0p6521197) {
                invLen = invLen * ((((invLen * invLen * lenSq) - curveConstant) * g_NiBSplineTransformInterpolator_Update1_float_2) + g_NiBSplineTransformInterpolator_Update1_float);
            }
        }

        __m128 vy = _mm_set_ss(qy * invLen);  // src: GUESS (medium) normalised quaternion, SIMD register
        __m128 v = _mm_shuffle_ps(vy, vy, 0x00);  // src: GUESS (medium) SIMD register
        v = _mm_move_ss(v, _mm_set_ss(qz * invLen));
        v = _mm_shuffle_ps(v, v, 0x27);
        v = _mm_move_ss(v, _mm_set_ss(qw * invLen));
        v = _mm_shuffle_ps(v, v, 0x39);
        v = _mm_move_ss(v, _mm_set_ss(qx * invLen));
        _mm_storeu_ps(&this->transformValueRotateW, v);
    }

    unsigned idx2 = this->scaleCPHandle;  // src: GUESS (medium) scale track index; 0xFFFF means no track
    if (idx2 != 0xFFFF) {
        NiBSplineData_GetValueDegree3(this->splineData, normTime, buf, 1u, this->basisData, idx2);
        this->transformValueScale = buf[0];
    }

    outTransform->translateX = *(uint32_t*)&this->transformValueTranslate.x;
    outTransform->translateY = *(uint32_t*)&this->transformValueTranslate.y;
    outTransform->translateZ = *(uint32_t*)&this->transformValueTranslate.z;
    _mm_storeu_ps((float*)&outTransform->rotation, _mm_loadu_ps(&this->transformValueRotateW));
    outTransform->scale = *(uint32_t*)&this->transformValueScale;

    float sentinel = kFloat_NegMax;  // src: GUESS (medium) "unset" marker value
    if (this->transformValueScale == sentinel &&
        this->transformValueRotateX == sentinel &&
        this->transformValueTranslate.x == sentinel) {
        return (unsigned int)(bool)(false);
    }

    this->lastTime = animTime;
    return (unsigned int)(bool)(true);
}

// sub_140f7bc20  name: NiBSplineTransformInterpolator::GetDimension  // src: FO4_PDB (NiBSplineTransformInterpolator::GetDimension, Diaphora partial match (Local affinity, ratio 0.908), agrees with candidate rank 1)
// sub_140f7bc20: maps 16-bit index (0 -> 3, 1 -> 4, 2 -> 1, default -> 0)
unsigned int NiBSplineTransformInterpolator::GetDimension(uint16_t typeIndex /* src: GUESS (medium) */) {
    SKD_FN(140f7bc20);
    switch (typeIndex) {
    case 0:
        return 3;
    case 1:
        return 4;
    case 2:
        return 1;
    default:
        return 0;
    }
}

// sub_140f7bc50  name: NiBSplineTransformInterpolator::GetDegree  // src: FO4_PDB (?GetDegree@NiBSplineTransformInterpolator@@UEBAIG@Z, matching code)
// sub_140f7bc50: the degree of the B-spline of a channel: 3 (cubic) for the three channels 0 to 2 (position, rotation, scale), 0 for others.
// Virtual (slot 60 of NiBSplineTransformInterpolator and NiBSplineCompTransformInterpolator); reached only through the vtable, from the B-spline animation code.
unsigned int NiBSplineTransformInterpolator::GetDegree(unsigned short channel) {
    SKD_FN(140f7bc50);
    return channel < kChannelCount ? kCubic : 0;
}

// sub_140f7bc70  name: NiBSplineTransformInterpolator::GetChannelPosed  // src: FNV_XBOX_PDB (vtable slot 0x3d of NiBSplineTransformInterpolator, by order between named slots)
// sub_140f7bc70: per-slot virtual check (vtbl+0x1d0) then compare field (+0x30/+0x40/+0x4c) against -FLT_MAX global.
bool NiBSplineTransformInterpolator::GetChannelPosed(unsigned short channel /* src: GUESS (medium) */) {
    SKD_FN(140f7bc70);
    unsigned index = channel;  // src: GUESS (medium)
    bool equalsNegMax;  // src: GUESS (medium)
    if (index == 0) {
        if (((unsigned int (*)(void*))(*(const NiBSplineTransformInterpolator_vtbl**)(this))->GetControlPointCount)(this))
            return 0;
        equalsNegMax = kFloat_NegMax == this->transformValueTranslate.x;
    } else if (index - 1 == 0) {
        if (((unsigned int (*)(void*))(*(const NiBSplineTransformInterpolator_vtbl**)(this))->GetControlPointCount)(this))
            return 0;
        equalsNegMax = kFloat_NegMax == this->transformValueRotateX;
    } else {
        if (index - 1 != 1 || ((unsigned int (*)(void*))(*(const NiBSplineTransformInterpolator_vtbl**)(this))->GetControlPointCount)(this))
            return 0;
        equalsNegMax = kFloat_NegMax == this->transformValueScale;
    }
    return !equalsNegMax;
}

// sub_140f7bd30  name: NiBSplineTransformInterpolator::SetControlHandle  // src: FO4_PDB (NiBSplineTransformInterpolator::SetControlHandle, Diaphora partial match (Local affinity, ratio 0.845), agrees with candidate rank 1)
// Sets field at +0x50, +0x54, or +0x58 on the target object according to index 0, 1, or 2.
void NiBSplineTransformInterpolator::SetControlHandle(uint32_t value, uint16_t index) {
    SKD_FN(140f7bd30);
    switch (index) {
    case 0:
        this->transCPHandle = value;
        break;
    case 1:
        this->rotCPHandle = value;
        break;
    case 2:
        this->scaleCPHandle = value;
        break;
    }
}

// sub_140f7be60  name: NiBSplineTransformInterpolator::~NiBSplineTransformInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiBSplineTransformInterpolator, by order between named slots)
// sub_140f7be60: calls sub_140f977d0(a1); if (deleteFlags & 1) sub_1415a743c(a1, 0x60); returns a1.
NiBSplineTransformInterpolator* NiBSplineTransformInterpolator::Destruct_140f7be60(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f7be60);
    NiBSplineInterpolator_dtor((NiBSplineInterpolator*)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140f7bd00  name: NiBSplineTransformInterpolator::GetControlHandle  // src: FO4_PDB (NiBSplineTransformInterpolator::GetControlHandle, Diaphora partial match (Local affinity, ratio 0.914), agrees with candidate rank 1)
// sub_140f7bd00: returns 32-bit field at +0x50/+0x54/+0x58 by index 0..2, or 0xFFFF
uint32_t NiBSplineTransformInterpolator::GetControlHandle_140f7bd00(uint16_t index) {
    SKD_FN(140f7bd00);
    const uint32_t* self = (const uint32_t*)this;
    switch (index) {
    case 0:
        return self[0x14];
    case 1:
        return self[0x15];
    case 2:
        return self[0x16];
    default:
        return 0xFFFFu;
    }
}
