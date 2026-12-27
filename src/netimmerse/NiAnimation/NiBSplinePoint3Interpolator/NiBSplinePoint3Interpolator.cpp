// NiBSplinePoint3Interpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplinePoint3Interpolator.h
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiBSplineInterpolator.h"
#include "types/NiBSplinePoint3Interpolator.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f7aca0_otherBytes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f7aca0_otherBytes {
    unsigned char _pad_0[0x30];
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    int unk3C;                          // 3C
};
static_assert(sizeof(Struct_140f7aca0_otherBytes) == 0x40, "Struct_140f7aca0_otherBytes layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_141a587f0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiBSplineInterpolator_CopyMembers(char* a1, char* a2, void* a3);  // 140f97450
extern "C" void* NiBSplineInterpolator_ctor(void* self, void* a2, void* a3);  // 140f97aa0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

// local mirror of the class; the shared types/NiBSplinePoint3Interpolator_140f7aa50.h is not included to avoid a name clash
struct NiBSplinePoint3Interpolator_140f7aa50 {
    void* vftable;
    char pad08[0x28];
    uint32_t field30;
    uint32_t field34;
    uint32_t field38;
    uint32_t field3C;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline NiBSplinePoint3Interpolator_140f7aa50() {
        NiBSplineInterpolator_ctor(this, nullptr, nullptr);
        vftable = vtbl_141a587f0;
        *(uint64_t*)&field30 = 0;
        field38 = 0;
        field3C = 0xFFFF;
    }
};
}
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" unsigned char NiBSplineInterpolator_RegisterStreamables(NiBSplineInterpolator*, void*);  // 140f97620
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" char DAT_141a587f0[];
extern "C" void NiBSplineData_GetValueDegree3(long long, float, void*, unsigned, long long, unsigned);  // 140f77110
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140f7ad10 {
    unsigned old;  // src: GUESS (low)
    TagScope_140f7ad10(unsigned v /* src: GUESS (low) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f7ad10() { core1_tlsAllocTag = old; }
};
}
// sub_140f7afc0: the number of values per control point of a channel: 3 (a point) for channel 0, which is the only one.
// Virtual (slot 59 of NiBSplinePoint3Interpolator and NiBSplineCompPoint3Interpolator); reached only through the vtable, from the B-spline animation code.
struct NiBSplinePoint3Interpolator;
// only passed on; src: SHAPE
namespace {
const unsigned int kPointDimension = 3;
}
// sub_140f7afe0: the degree of the B-spline of a channel: 3 (cubic) for channel 0, which is the only one.
// Virtual (slot 60 of NiBSplinePoint3Interpolator_140f7afe0 and NiBSplineCompPoint3Interpolator); reached only through the vtable, from the B-spline animation code.
struct NiBSplinePoint3Interpolator_140f7afe0;
// only passed on; src: SHAPE
namespace {
const unsigned int kCubic = 3;
}

// sub_140f7aa50  name: NiBSplinePoint3Interpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a587f0 (RTTI NiBSplinePoint3Interpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBSplinePoint3Interpolator::CreateClone (sub_140f7aa50)
NiObject* NiBSplinePoint3Interpolator::CreateClone(void* cloning /* src: GUESS (high) */) {
    SKD_FN(140f7aa50);
    TagScope scope(0x3F);
    NiBSplinePoint3Interpolator_140f7aa50* clone = new NiBSplinePoint3Interpolator_140f7aa50();  // src: GUESS (high)
    NiBSplineInterpolator_CopyMembers((char*)this, (char*)clone, cloning);  // src: GUESS (low)
    clone->field30 = *(uint32_t*)&this->point3Value.x;
    clone->field34 = *(uint32_t*)&this->point3Value.y;
    clone->field38 = *(uint32_t*)&this->point3Value.z;
    clone->field3C = this->point3CPHandle;
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140f7ab90  name: NiBSplinePoint3Interpolator::LoadBinary  // src: FO4_PDB (NiBSplinePoint3Interpolator::LoadBinary, vttail_end sim 0.91)
// sub_140f7ab90: calls two helpers, then invokes fn-ptr at obj+0x10 with (obj, a1+0x3C, 4, &v, 1) and accumulates the result into obj+8.
void NiBSplinePoint3Interpolator::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f7ab90);
    this->NiBSplineInterpolator::LoadBinary(stream);
    ReadNiPoint3((char*)&this->point3Value, stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (low)
    int count = 4;  // src: GUESS (low) passed by pointer to the callee
    // read callback fills this->unk3C with 4 bytes; count is in/out
    int callResult = ((int (*)(char*, char*, int, int*, int))(binStream->_readFn))((char*)binStream, (char*)&this->point3CPHandle, 4, &count, 1);  // src: GUESS (medium)
    *(int*)&binStream->_absoluteCurrentPos += callResult;
    return;  // src: GUESS (low)
}

// sub_140f7ac10  name: NiBSplinePoint3Interpolator::RegisterStreamables  // src: FO4_PDB (NiBSplinePoint3Interpolator::RegisterStreamables, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140f7ac10: returns (sub_140f97620((NiBSplineInterpolator*)()) != 0) as bool.
bool NiBSplinePoint3Interpolator::IsBaseSplineValid(NiStream* arg /* src: GUESS (low) */) {
    SKD_FN(140f7ac10);
    return (unsigned char)NiBSplineInterpolator_RegisterStreamables(this, arg) != 0;
}

// sub_140f7ac30  name: NiBSplinePoint3Interpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiBSplinePoint3Interpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
int NiBSplinePoint3Interpolator::LoadBinary_140f7ac30(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f7ac30);
    this->NiBSplineInterpolator::SaveBinary(stream);
    NiPoint3_SaveBinary((char*)&this->point3Value, stream);
    NiBinaryStream* oStr = stream->oStr;
    int count = 4;  // in/out size argument, starts at 4 (src: GUESS (low))
    int bytesDone = ((int (*)(void*, void*, int, int*, int))oStr->_writeFn)(oStr, &this->point3CPHandle, 4, &count, 1);  // src: GUESS (low)
    *(int*)&oStr->_absoluteCurrentPos += bytesDone;
    return bytesDone;  // src: GUESS (low)
}

// sub_140f7aca0  name: NiBSplinePoint3Interpolator::IsEqual  // src: FO4_PDB (NiBSplinePoint3Interpolator::IsEqual, Diaphora partial match (Local affinity, ratio 0.829), agrees with candidate rank 1)
// sub_140f7aca0: calls sub_140f97740((NiBSplineInterpolator*)a1, a2); if true, compares 3 floats and 1 dword at +0x30..+0x3c.
bool NiBSplinePoint3Interpolator::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140f7aca0);
    NiBSplineInterpolator* other = (NiBSplineInterpolator*)other__p;
    // Raw byte views: the +0x30..+0x3c fields are read as floats/dwords, not as the header's uint32_t members.
    Struct_140f7aca0_otherBytes* otherBytes = (Struct_140f7aca0_otherBytes*)other;  // src: GUESS (medium)
    if (!this->NiBSplineInterpolator::IsEqual(other))
        return false;
    return otherBytes->unk30 == this->point3Value.x && otherBytes->unk34 == this->point3Value.y && otherBytes->unk38 == this->point3Value.z && otherBytes->unk3C == (int)this->point3CPHandle;
}

// sub_140f7add0  name: NiBSplinePoint3Interpolator::NiBSplinePoint3Interpolator  // src: FO4_PDB (NiBSplinePoint3Interpolator::NiBSplinePoint3Interpolator, Diaphora partial match (Same low complexity and names, ratio 0.891), agrees with candidate rank 1)
// NiBSplinePoint3Interpolator ctor: base ctor call, vptr set, fields zeroed, a3 stored at +0x3C; returns this.
NiBSplinePoint3Interpolator* NiBSplinePoint3Interpolator::Construct_140f7add0(NiObject* baseArg1 /* src: GUESS (low) */, int value /* src: GUESS (low) */, NiObject* baseArg2 /* src: GUESS (low) */) {
    SKD_FN(140f7add0);
    this->Construct_140f97aa0(baseArg1, baseArg2);  // src: GUESS (low)
    (*(void**)this) = NiBSplinePoint3Interpolator_vftable;
    // unk30 and unk34 are cleared with one 64-bit store
    *(uint64_t*)&this->point3Value.x = 0;
    *(uint32_t*)&this->point3Value.z = 0;
    this->point3CPHandle = value;
    return this;  // src: GUESS (low)
}

// sub_140f7ae20  name: NiBSplinePoint3Interpolator::NiBSplinePoint3Interpolator  // src: FO4_PDB (NiBSplinePoint3Interpolator::NiBSplinePoint3Interpolator, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// NiBSplinePoint3Interpolator ctor(this, const Point3* src): base ctor, vptr, copy 3 dwords, flag 0xFFFF; returns this.
NiBSplinePoint3Interpolator* NiBSplinePoint3Interpolator::Construct_140f7ae20(unsigned int* src /* src: GUESS (medium) */) {
    SKD_FN(140f7ae20);
    this->Construct_140f97aa0(0, 0);
    (*(void**)this) = NiBSplinePoint3Interpolator_vftable;
    *(uint32_t*)&this->point3Value.x = src[0];  // Point3 copied as three dwords
    *(uint32_t*)&this->point3Value.y = src[1];
    *(uint32_t*)&this->point3Value.z = src[2];
    this->point3CPHandle = 0xFFFF;  // default flag
    return this;
}

// sub_140f7ae70  name: NiBSplinePoint3Interpolator::Update  // src: LE_MAP (?Update@NiBSplinePoint3Interpolator@@UAE_NMPAVNiObjectNET@@AAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiBSplinePoint3Interpolator::Update3)
// sub_140f7ae70: float-keyed cache lookup; copies vec3 at +0x30 to out, refreshing via sub_140f77110 when needed.
// 2nd parameter is the normalised time in xmm1: (f - start) / (end - start), start/end at +0x18/+0x1c
unsigned int NiBSplinePoint3Interpolator::Update(float keyTime /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, unsigned* outVec /* src: GUESS (medium) */) {
    SKD_FN(140f7ae70);
    // Cache hit: the last evaluated time matches, so return the cached vec3.
    if (keyTime == this->lastTime) {
        outVec[0] = *(uint32_t*)&this->point3Value.x;
        outVec[1] = *(uint32_t*)&this->point3Value.y;
        outVec[2] = *(uint32_t*)&this->point3Value.z;
        return 1;
    }
    unsigned cacheIndex = this->point3CPHandle;  // src: GUESS (medium)
    if (cacheIndex != 0xFFFF) {
        float splinePos[4];  // src: GUESS (medium)
        NiBSplineData_GetValueDegree3((int64_t)this->splineData, (keyTime - this->startTime) / (this->endTime - this->startTime), splinePos, 3u, this->unk28, cacheIndex);
        this->point3Value.x = splinePos[0];
        this->point3Value.z = splinePos[2];
        this->point3Value.y = splinePos[1];
    }
    outVec[0] = *(uint32_t*)&this->point3Value.x;
    outVec[1] = *(uint32_t*)&this->point3Value.y;
    outVec[2] = *(uint32_t*)&this->point3Value.z;
    this->lastTime = keyTime;
    return 1;
}

// sub_140f7b000  name: NiBSplinePoint3Interpolator::GetChannelPosed  // src: FNV_XBOX_PDB (vtable slot 0x3d of NiBSplinePoint3Interpolator, by order between named slots)
bool NiBSplinePoint3Interpolator::GetChannelPosed(short a2) {
    SKD_FN(140f7b000);
    bool result = false;
    if (!a2)
        return ((int (*)(void*, int))(*(const NiBSplinePoint3Interpolator_vtbl**)this)->GetControlPointCount)(this, 0) == 0;
    return result;
}

// sub_140f7b120  name: NiBSplinePoint3Interpolator::~NiBSplinePoint3Interpolator  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiBSplinePoint3Interpolator, by order between named slots)
// sub_140f7b120: call sub_140f977d0; if (a2 & 1) sub_1415a743c(a1, 0x40); return a1
NiBSplinePoint3Interpolator* NiBSplinePoint3Interpolator::DeletingDtor(unsigned int a2) {
    SKD_FN(140f7b120);
    this->NiBSplineInterpolator::Destruct();
    if ((a2 & 1) != 0)
        operator_delete_sized(this, 0x40u);
    return this;
}

// sub_140f7ad10  name: NiBSplinePoint3Interpolator::CreateObject  // src: FO4_PDB (NiBSplinePoint3Interpolator::CreateObject, grow rv6 G3)
// sub_140f7ad10: cloned from sub_140f7b060 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a NiBSplinePoint3Interpolator (0x40 bytes) under TLS alloc-tag scope 0x3f.
// static
NiBSplinePoint3Interpolator* NiBSplinePoint3Interpolator::CreateObject() {
    SKD_FN(140f7ad10);
    try {
        TagScope_140f7ad10 scope(0x3f);  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiBSplinePoint3Interpolator* obj = (NiBSplinePoint3Interpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
        if (obj) {
            obj->Construct_140f97aa0(0, 0);  // src: GUESS (low)
            (*(const NiBSplinePoint3Interpolator_vtbl**)(obj)) = (const NiBSplinePoint3Interpolator_vtbl*)NiBSplinePoint3Interpolator_vftable;
            *(unsigned long long*)&obj->point3Value.x = 0;  // 64-bit zeroing of unk30/unk34
            obj->point3Value.z = 0;
            obj->point3CPHandle = 0xffff;
        }
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f7afc0  name: NiBSplinePoint3Interpolator::GetDimension  // src: FO4_PDB (?GetDimension@NiBSplinePoint3Interpolator@@UEBAIG@Z, matching code)
// sub_140f7afc0: the number of values per control point of a channel: 3 (a point) for channel 0, which is the only one.
// Virtual (slot 59 of NiBSplinePoint3Interpolator and NiBSplineCompPoint3Interpolator); reached only through the vtable, from the B-spline animation code.
unsigned int NiBSplinePoint3Interpolator::GetDimension_140f7afc0(unsigned short channel) {
    SKD_FN(140f7afc0);
    return channel == 0 ? kPointDimension : 0;
}

// sub_140f7afe0  name: NiBSplinePoint3Interpolator::GetDegree  // src: FO4_PDB (?GetDegree@NiBSplinePoint3Interpolator@@UEBAIG@Z, matching code)
// sub_140f7afe0: the degree of the B-spline of a channel: 3 (cubic) for channel 0, which is the only one.
// Virtual (slot 60 of NiBSplinePoint3Interpolator and NiBSplineCompPoint3Interpolator); reached only through the vtable, from the B-spline animation code.
unsigned int NiBSplinePoint3Interpolator::GetDegree_140f7afe0(unsigned short channel) {
    SKD_FN(140f7afe0);
    const NiBSplinePoint3Interpolator_140f7afe0* self = (const NiBSplinePoint3Interpolator_140f7afe0*)this;
    return channel == 0 ? kCubic : 0;
}
