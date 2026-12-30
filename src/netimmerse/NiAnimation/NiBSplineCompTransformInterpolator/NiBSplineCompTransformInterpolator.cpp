// NiBSplineCompTransformInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineCompTransformInterpolator.h
#include "types/MemoryManager.h"
#include "types/NiBSplineTransformInterpolator.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiBSplineCompTransformInterpolator.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <intrin.h>
#include "types/NiBSplineInterpolator.h"
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f79dc0_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f79dc0_out {
    unsigned int translateX;                 // 00  src: GUESS (low)
    unsigned int translateY;                 // 04  src: GUESS (low)
    unsigned int translateZ;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x10];
    unsigned int scale;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f79dc0_out) == 0x20, "Struct_140f79dc0_out layout");
}

namespace {
// Struct_140f79d30_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f79d30_srcBytes {
    float translateX;                        // 00  src: GUESS (medium)
    float translateY;                        // 04  src: GUESS (medium)
    float translateZ;                        // 08  src: GUESS (medium)
    float rotateW;                        // 0C  src: GUESS (medium)
    unsigned char _pad_10[0xC];
    float scale;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140f79d30_srcBytes) == 0x20, "Struct_140f79d30_srcBytes layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a582c0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned int NiBSplineTransformInterpolator_CopyMembers(NiBSplineTransformInterpolator* self, void* dst, __int64 aw3);  // 140f7b320
extern "C" NiBSplineTransformInterpolator* NiBSplineTransformInterpolator_ctor_7b710(NiBSplineTransformInterpolator* self, NiObject* ctorArg1, int value50, int value54, int value58, NiObject* ctorArg3);  // 140f7b710
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Interpolator78 {
    void* vftable;
    char pad[0x58];
    uint32_t f60;
    uint32_t f64;
    uint32_t f68;
    uint32_t f6c;
    uint32_t f70;
    uint32_t f74;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Interpolator78() {
        NiBSplineTransformInterpolator_ctor_7b710((NiBSplineTransformInterpolator*)this, nullptr, 0xFFFF, 0xFFFF, 0xFFFF, nullptr);
        vftable = vtbl_141a582c0;
        f60 = 0x7F7FFFFFu;
        f64 = 0x7F7FFFFFu;
        f68 = 0x7F7FFFFFu;
        f6c = 0x7F7FFFFFu;
        f70 = 0x7F7FFFFFu;
        f74 = 0x7F7FFFFFu;
    }
};
}
extern "C" void NiBSplineTransformInterpolator_LoadBinary(NiBSplineTransformInterpolator*, NiStream*);  // 140f7b380
extern "C" unsigned char NiBSplineTransformInterpolator_RegisterStreamables(NiBSplineTransformInterpolator*, void*);  // 140f7b460
extern "C" void NiBSplineTransformInterpolator_SaveBinary(NiBSplineTransformInterpolator*, NiStream*);  // 140f7b480
extern "C" char NiBSplineTransformInterpolator_IsEqual(NiBSplineTransformInterpolator*, NiBSplineTransformInterpolator*);  // 140f7b550
extern "C" char DAT_141a582c0[];
extern "C" void NiBSplineTransformInterpolator_ctor_7b7b0(NiBSplineTransformInterpolator* self, void* src);  // 140f7b7b0
extern "C" void NiBSplineData_GetCompactedValueDegree3(char* self, float a2, float* out, unsigned count, char* a5, int a6, float offset, float range);  // 140f77460
extern "C" float DAT_1417f4248;
extern "C" float DAT_141a584d0;
extern "C" float DAT_141a584d4;
extern "C" float DAT_141a584d8;
extern "C" float DAT_1420cf320;
extern "C" float DAT_1420cf324;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiBSplineBasisData;
struct NiBSplineData;
struct NiBSplineTransformInterpolator;
// module TLS +0x768
namespace {
struct TagScope_140f79bd0 {
    unsigned old;
    explicit TagScope_140f79bd0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f79bd0() { core1_tlsAllocTag = old; }
};
}

// sub_140f798f0  name: NiBSplineCompTransformInterpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a582c0 (RTTI NiBSplineCompTransformInterpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBSplineCompTransformInterpolator::CreateClone
void* NiBSplineCompTransformInterpolator::CreateClone(__int64 cloningProcess /* src: GUESS (medium) */) {
    SKD_FN(140f798f0);
    TagScope scope(0x3F);
    Interpolator78* clone = new Interpolator78();  // src: GUESS (high)
    NiBSplineTransformInterpolator_CopyMembers((NiBSplineTransformInterpolator*)this, clone, cloningProcess);
    clone->f60 = *(uint32_t*)&this->compScalarPositionOffset;
    clone->f64 = *(uint32_t*)&this->compScalarPositionRange;
    clone->f68 = *(uint32_t*)&this->compScalarRotationOffset;
    clone->f6c = *(uint32_t*)&this->compScalarRotationRange;
    clone->f70 = *(uint32_t*)&this->compScalarScaleOffset;
    clone->f74 = *(uint32_t*)&this->compScalarScaleRange;
    return clone;
}

// sub_140f79a80  name: NiBSplineCompTransformInterpolator::LoadBinary  // src: FO4_PDB (NiBSplineCompTransformInterpolator::LoadBinary, vttail_end sim 0.89)
int NiBSplineCompTransformInterpolator::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f79a80);
    NiBSplineTransformInterpolator_LoadBinary((NiBSplineTransformInterpolator*)this, stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) iStr's read slot is called below
    int size = 4;  // src: GUESS (low) passed by address as a count
    typedef int (*Fn)(char*, char*, int, int*, int);
    int bytesRead = ((Fn)binStream->_readFn)((char*)binStream, (char*)&this->compScalarPositionOffset, 0x18, &size, 1);  // src: GUESS (medium) stream read slot 2 fills the 0x18-byte block at unk60
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
    return bytesRead;  // src: GUESS (low)
}

// sub_140f79af0  name: NiBSplineCompTransformInterpolator::RegisterStreamables  // src: FO4_PDB (NiBSplineCompTransformInterpolator::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_140f79af0: returns (uint8)sub_140f7b460((NiBSplineTransformInterpolator*)a1, a2) != 0
bool NiBSplineCompTransformInterpolator::RegisterStreamables_140f79af0(NiStream* value /* src: GUESS (low) */) {
    SKD_FN(140f79af0);
    // Forwards to the base NiBSplineTransformInterpolator helper; base sits at offset 0.
    return NiBSplineTransformInterpolator_RegisterStreamables((NiBSplineTransformInterpolator*)this, value) != 0;
}

// sub_140f79b10  name: NiBSplineCompTransformInterpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiBSplineCompTransformInterpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
int NiBSplineCompTransformInterpolator::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f79b10);
    NiBSplineTransformInterpolator_SaveBinary((NiBSplineTransformInterpolator*)this, kStream);
    // oStr's _writeFn (raw function pointer at +0x18, not a vtable slot) writes the control-point block
    NiBinaryStream* oStr = kStream->oStr;
    int count = 4;  // src: GUESS (low)
    int written = ((int (*)(void*, void*, int, int*, int))oStr->_writeFn)(oStr, &this->compScalarPositionOffset, 0x18, &count, 1);  // src: GUESS (low)
    *(int*)&oStr->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}

// sub_140f79b70  name: NiBSplineCompTransformInterpolator::IsEqual  // src: FO4_PDB (NiBSplineCompTransformInterpolator::IsEqual, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.913), agrees with candidate rank 1)
// sub_140f79b70: gate on sub_140f7b550, then compare 6 floats at offset 0x60 between a1 and a2
char NiBSplineCompTransformInterpolator::IsEqual(NiBSplineCompTransformInterpolator* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f79b70);
    if (NiBSplineTransformInterpolator_IsEqual((NiBSplineTransformInterpolator*)this, (NiBSplineTransformInterpolator*)pkObject)) {
        unsigned int i /* src: GUESS (high) */ = 0;
        float* otherVal /* src: GUESS (medium) */ = &pkObject->compScalarPositionOffset;
        s64 delta /* src: GUESS (medium) */ = ((long long)this) - (long long)pkObject;
        while (*otherVal == *(float*)((char*)otherVal + delta)) {
            ++i;
            ++otherVal;
            if (i >= 6)
                return 1;
        }
    }
    return 0;
}

// sub_140f79cc0  name: NiBSplineCompTransformInterpolator::NiBSplineCompTransformInterpolator  // src: FO4_PDB (order: between 140f79b70 and 140f7a290; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 73, here 93)
// sub_140f79cc0: NiBSplineCompTransformInterpolator ctor; base init, vtable store, six FLT_MAX fields at +0x60..+0x74
NiBSplineCompTransformInterpolator* NiBSplineCompTransformInterpolator::Construct_140f79cc0(NiObject* splineData /* src: GUESS (low) */, int channelHandle /* src: GUESS (low) */, int scalarHandle /* src: GUESS (low) */, int basisHandle /* src: GUESS (low) */, long long basisObject /* src: GUESS (low) */) {
    SKD_FN(140f79cc0);
    NiBSplineTransformInterpolator_ctor_7b710((NiBSplineTransformInterpolator*)this, splineData, channelHandle, scalarHandle, basisHandle, (NiObject*)basisObject);  // src: GUESS (low)
    (*(void**)this) = NiBSplineCompTransformInterpolator_vftable;
    // FLT_MAX bit pattern: "no active time yet" sentinels
    *(uint32_t*)&this->compScalarPositionOffset = 0x7F7FFFFF;
    *(uint32_t*)&this->compScalarPositionRange = 0x7F7FFFFF;
    *(uint32_t*)&this->compScalarRotationOffset = 0x7F7FFFFF;
    *(uint32_t*)&this->compScalarRotationRange = 0x7F7FFFFF;
    *(uint32_t*)&this->compScalarScaleOffset = 0x7F7FFFFF;
    *(uint32_t*)&this->compScalarScaleRange = 0x7F7FFFFF;
    return this;  // src: GUESS (low)
}

// sub_140f79d30  name: NiBSplineCompTransformInterpolator::NiBSplineCompTransformInterpolator  // src: FO4_PDB (order: between 140f79b70 and 140f7a290; position, no other candidate close, 1 direct neighbour paired; FO4 size 140, here 132)
NiBSplineCompTransformInterpolator* NiBSplineCompTransformInterpolator::Construct_140f79d30(void* src /* src: GUESS (medium) */) {
    SKD_FN(140f79d30);
    Struct_140f79d30_srcBytes* srcBytes = (Struct_140f79d30_srcBytes*)src;  // src: GUESS (medium)
    // (fix 2026-10-27 split-local: retail v7..v9 @rsp+0x20 size 0x20 as ONE object; sub_140f7b7b0 reads all 0x20 bytes)
    struct Blk {
        float pos[3];
        float quat[4];
        float scale;
    };  // src: GUESS (medium)
    static_assert(sizeof(Blk) == 0x20, "");
    Blk blk;  // src: GUESS (medium)
    float(&pos)[3] = blk.pos;  // src: GUESS (medium)
    __m128 quat;  // src: GUESS (medium)
    float scale;  // src: GUESS (medium)
    pos[0] = srcBytes->translateX;
    pos[1] = srcBytes->translateY;
    pos[2] = srcBytes->translateZ;
    quat = _mm_loadu_ps(&srcBytes->rotateW);
    scale = srcBytes->scale;
    _mm_storeu_ps(blk.quat, quat);
    blk.scale = scale;
    // base ctor: NiBSplineTransformInterpolator::NiBSplineTransformInterpolator
    NiBSplineTransformInterpolator_ctor_7b7b0((NiBSplineTransformInterpolator*)this, &blk);
    (*(void**)this) = NiBSplineCompTransformInterpolator_vftable;
    *(uint32_t*)&this->compScalarPositionOffset = 0x7F7FFFFF;  // FLT_MAX fill
    *(uint32_t*)&this->compScalarPositionRange = 0x7F7FFFFF;
    *(uint32_t*)&this->compScalarRotationOffset = 0x7F7FFFFF;
    *(uint32_t*)&this->compScalarRotationRange = 0x7F7FFFFF;
    *(uint32_t*)&this->compScalarScaleOffset = 0x7F7FFFFF;
    *(uint32_t*)&this->compScalarScaleRange = 0x7F7FFFFF;
    return this;
}

// sub_140f79dc0  name: NiBSplineCompTransformInterpolator::Update  // src: FO4_PDB (?Update@NiBSplineCompTransformInterpolator@@UEAA_NMPEAVNiObjectNET@@AEAVNiQuatTransform@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiBSplineCompTransformInterpolator::Update1)
// sub_140f79dc0: evaluates transform channels (translation, rotation quaternion, scale) at a given time
unsigned int NiBSplineCompTransformInterpolator::Update(float keyTime /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, char* out /* src: GUESS (medium) */) {
    SKD_FN(140f79dc0);
    (void)unusedArg;
    if (keyTime == this->lastTime) {
        ((Struct_140f79dc0_out*)out)->translateX = *(uint32_t*)&this->transformValueTranslate.x;
        ((Struct_140f79dc0_out*)out)->translateY = *(uint32_t*)&this->transformValueTranslate.y;
        ((Struct_140f79dc0_out*)out)->translateZ = *(uint32_t*)&this->transformValueTranslate.z;
        _mm_storeu_ps((float*)(out + 0x0c), _mm_loadu_ps(&this->transformValueRotateW));
        ((Struct_140f79dc0_out*)out)->scale = *(uint32_t*)&this->transformValueScale;
        float inv = kFloat_NegMax;  // src: GUESS (medium)
        if (inv != this->transformValueScale || inv != this->transformValueRotateX || inv != this->transformValueTranslate.x) {
            return (unsigned int)(bool)(true);
        }
        return (unsigned int)(bool)(false);
    }

    float normT = (keyTime - this->startTime) / (this->endTime - this->startTime);  // src: GUESS (medium)
    float buf[4];  // src: GUESS (medium) scratch for sub_140f77460 output

    int idx0 = this->transCPHandle;  // src: GUESS (medium)
    if (idx0 != 0xFFFF) {
        NiBSplineData_GetCompactedValueDegree3(
            (char*)this->splineData,
            normT,
            buf,
            3u,
            (char*)this->basisData,
            idx0,
            this->compScalarPositionOffset,
            this->compScalarPositionRange);
        float x = buf[0];  // src: GUESS (low)
        float y = buf[1];  // src: GUESS (low)
        this->transformValueTranslate.x = x;
        float z = buf[2];  // src: GUESS (low)
        this->transformValueTranslate.z = z;
        this->transformValueTranslate.y = y;
    }

    int idx1 = this->rotCPHandle;  // src: GUESS (medium)
    if (idx1 != 0xFFFF) {
        NiBSplineData_GetCompactedValueDegree3(
            (char*)this->splineData,
            normT,
            buf,
            4u,
            (char*)this->basisData,
            idx1,
            this->compScalarRotationOffset,
            this->compScalarRotationRange);
        _mm_storeu_ps(&this->transformValueRotateW, _mm_loadu_ps(buf));

        float qz = this->transformValueRotateY;  // src: GUESS (medium) quaternion component
        float qy = this->transformValueRotateX;  // src: GUESS (medium) quaternion component
        float qw = this->transformValueRotateZ;  // src: GUESS (medium) quaternion component
        float qx = this->transformValueRotateW;  // src: GUESS (medium) quaternion component

        float lenSq = ((qy * qy + qz * qz) + qw * qw) + qx * qx;  // src: GUESS (medium) squared quaternion length
        float invLen = (lenSq - kFloat_0p959066) * g_NiBSplineCompTransformInterpolator_Update_float_2 + g_NiBSplineCompTransformInterpolator_Update_float;  // src: GUESS (low) inverse-length estimate
        if (lenSq <= kFloat_0p915212) {
            invLen = invLen * (((invLen * invLen * lenSq - kFloat_0p959066) * g_NiBSplineCompTransformInterpolator_Update_float_2) + g_NiBSplineCompTransformInterpolator_Update_float);
            if (lenSq <= kFloat_0p6521197) {
                invLen = invLen * (((invLen * invLen * lenSq - kFloat_0p959066) * g_NiBSplineCompTransformInterpolator_Update_float_2) + g_NiBSplineCompTransformInterpolator_Update_float);
            }
        }

        this->transformValueRotateW = qx * invLen;
        this->transformValueRotateX = qy * invLen;
        this->transformValueRotateY = qz * invLen;
        this->transformValueRotateZ = qw * invLen;
    }

    int idx2 = this->scaleCPHandle;  // src: GUESS (medium)
    if (idx2 != 0xFFFF) {
        NiBSplineData_GetCompactedValueDegree3(
            (char*)this->splineData,
            normT,
            buf,
            1u,
            (char*)this->basisData,
            idx2,
            this->compScalarScaleOffset,
            this->compScalarScaleRange);
        this->transformValueScale = buf[0];
    }

    ((Struct_140f79dc0_out*)out)->translateX = *(uint32_t*)&this->transformValueTranslate.x;
    ((Struct_140f79dc0_out*)out)->translateY = *(uint32_t*)&this->transformValueTranslate.y;
    ((Struct_140f79dc0_out*)out)->translateZ = *(uint32_t*)&this->transformValueTranslate.z;
    _mm_storeu_ps((float*)(out + 0x0c), _mm_loadu_ps(&this->transformValueRotateW));
    ((Struct_140f79dc0_out*)out)->scale = *(uint32_t*)&this->transformValueScale;

    float inv = kFloat_NegMax;  // src: GUESS (medium)
    if (inv == this->transformValueScale && inv == this->transformValueRotateX && inv == this->transformValueTranslate.x) {
        return (unsigned int)(bool)(false);
    }

    this->lastTime = keyTime;
    return (unsigned int)(bool)(true);
}

// sub_140f7a290  name: NiBSplineCompTransformInterpolator::~NiBSplineCompTransformInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiBSplineCompTransformInterpolator, by order between named slots)
// sub_140f7a290: calls sub_140f977d0; if (deleteFlags & 1) calls sub_1415a743c(a1, 0x78); returns a1.
long long NiBSplineCompTransformInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f7a290);
    ((NiBSplineInterpolator*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x78);
    return ((long long)this);
}

// sub_140f79bd0  name: NiBSplineCompTransformInterpolator::CreateObject  // src: FO4_PDB (order: between 140f79b70 and 140f79cc0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 207, here 234)
// Allocates and initialises a NiBSplineCompTransformInterpolator (0x78 bytes), returns it or null.
// static
NiBSplineCompTransformInterpolator* NiBSplineCompTransformInterpolator::CreateObject() {
    SKD_FN(140f79bd0);
    TagScope_140f79bd0 tag(0x3f);  // src: GUESS (medium) (RAII allocation-tag scope)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBSplineCompTransformInterpolator* interp = (NiBSplineCompTransformInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium) (object returned by allocator)
    if (interp) {
        ((NiBSplineTransformInterpolator * (*)(NiBSplineTransformInterpolator * a1, NiBSplineData * a2, int a3, int a4, int a5, NiBSplineBasisData* a6)) NiBSplineTransformInterpolator_ctor_7b710)((NiBSplineTransformInterpolator*)interp, 0, 0xffff, 0xffff, 0xffff, nullptr);  // src: GUESS (low)
        (*(void**)interp) = NiBSplineCompTransformInterpolator_vftable;
        // Default time range: +FLT_MAX in both fields (sentinel for "unset")
        *(uint32_t*)&interp->compScalarPositionOffset = 0x7f7fffff;
        *(uint32_t*)&interp->compScalarPositionRange = 0x7f7fffff;
        *(uint32_t*)&interp->compScalarRotationOffset = 0x7f7fffff;
        *(uint32_t*)&interp->compScalarRotationRange = 0x7f7fffff;
        *(uint32_t*)&interp->compScalarScaleOffset = 0x7f7fffff;
        *(uint32_t*)&interp->compScalarScaleRange = 0x7f7fffff;
        return interp;  // src: GUESS (low)
    }
    return nullptr;
}
