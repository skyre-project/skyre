// NiPathController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPathController.h
#include "types/Struct_140f6ecb0.h"
#include "types/NiFloatData.h"
#include "types/NiPosData.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiTimeController.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiStream.h"
#include "types/NiPathController.h"
#include <intrin.h>
#include "types/NiObject.h"
#include <windows.h>
#include "types/NiObjectNET.h"
#include "types/NiRefObject.h"
#include <math.h>
#include "ni_math.h"
#include "types/NiPosDataKey.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f824c0_handle60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f824c0_handle60 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f824c0_handle60) == 0x10, "Struct_140f824c0_handle60 layout");
}

namespace {
// Struct_140f82620_outStream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f82620_outStream {
    unsigned char _pad_0[0x8];
    int bytesWritten;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned char writeProc[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f82620_outStream) == 0x20, "Struct_140f82620_outStream layout");
}

namespace {
// Struct_140f82aa0_xformDst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f82aa0_xformDst {
    unsigned char _pad_0[0x48];
    unsigned char rotation[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f82aa0_xformDst) == 0x50, "Struct_140f82aa0_xformDst layout");
}

namespace {
// Struct_140f82aa0_posDst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f82aa0_posDst {
    unsigned char _pad_0[0x6C];
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f82aa0_posDst) == 0x78, "Struct_140f82aa0_posDst layout");
}

namespace {
// Struct_140f824c0_handle58: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f824c0_handle58 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f824c0_handle58) == 0xC, "Struct_140f824c0_handle58 layout");
}

namespace {
// Struct_140f82760_sub58Reload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f82760_sub58Reload {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f82760_sub58Reload) == 0x14, "Struct_140f82760_sub58Reload layout");
}

namespace {
// Struct_140f847a0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f847a0_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f847a0_rtti) == 0x10, "Struct_140f847a0_rtti layout");
}

// Opaque_140f82170_newBuffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f82170_newBuffer;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a5a840[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiTimeController* NiTimeController_ctor(char* self);  // 140ef8230
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Base {
    __forceinline Base() {
        NiTimeController_ctor((char*)this);
    }
    __forceinline ~Base() {}
};

struct NiPathController_140f82060 : Base {
    char pad[0x88];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline NiPathController_140f82060() : Base() {
        *(void***)this = vtbl_141a5a840;
        *(uint64_t*)((char*)this + 0x58) = 0;
        *(uint64_t*)((char*)this + 0x60) = 0;
        *(uint64_t*)((char*)this + 0x4C) = 0;
        *(uint64_t*)((char*)this + 0x74) = 0;
        *(uint32_t*)((char*)this + 0x84) = 1;
        *(uint16_t*)((char*)this + 0x7C) = 0;
        *(uint32_t*)((char*)this + 0x80) = 0;
        *(uint64_t*)((char*)this + 0x68) = 0;
        *(uint32_t*)((char*)this + 0x70) = 0xBF800000;
        *(uint16_t*)((char*)this + 0x48) = 3;
    }
};
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
// sub_140f824c0: refresh two refcounted stream handles from a2, set flags, and update the float at +0x80.
struct NiStream_140f824c0;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" char DAT_14331df50[];
extern "C" int crt_memcmp(const void* p, const void* q, unsigned int n);  // 1415a9804
namespace {
inline unsigned int bitdiff(unsigned int x, unsigned int y, int n) {
    return ((x >> n) ^ (y >> n)) & 1u;
}
}
extern "C" char DAT_141a5a840[];
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" float NiFloatKey_GenInterp(float a1, char* a2, int a3, unsigned int a4, int* a5, unsigned char a6);  // 140f6ecb0
extern "C" void NiPathController_CalcRefFrame(void* self, unsigned int key0, unsigned int key1, float a4, void* a5);  // 140f832e0
extern "C" const float DAT_141b5be28;
extern "C" void (*DAT_14331e070[])(float, const char*, const char*, void*);
namespace {

struct TransformBlock {
    float m[9];
};

struct Vec3 {
    float x;
    float y;
    float z;
    Vec3() : x(0.0f), y(0.0f), z(0.0f) {}
};

}
extern "C" long long NiTimeController_ProcessClone(NiTimeController* self, long long context /* src: GUESS (low) */);  // 140ef8900
extern "C" NiPathController* NiPathController_ctor(NiPathController* self, char* a2, char* a3);  // 140f831b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
__forceinline void relRef(char* o) {
    if (_InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}
extern "C" char DAT_14331c4a8[];
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140f828e0 {
    unsigned old;
    TagScope_140f828e0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f828e0() { core1_tlsAllocTag = old; }
};
}
struct NiPoint3;
using ni_math::Matrix3;
using ni_math::Point3;
extern "C" Point3 DAT_1420ced68;
extern "C" Matrix3 DAT_1420ced98;
extern "C" float DAT_1420cf360;
extern "C" void NiPoint3_Unitize(NiPoint3* v);
extern "C" float* NiPosKey_CoordinateFrame(float t, long long key0, long long key1, int type, void* tangent, void* normal, void* binormal, void* curvature);
extern "C" __m128 sincosf_a8050(float angle);
extern "C" float atanf_a9936(float x);
// 1415a9936: atanf
namespace {
using namespace ni_math;

// the bits of NiPathController's flags  src: GUESS (medium)
enum PathFlags { kOpenCurve = 0x02,
                 kFollowBends = 0x04,
                 kBank = 0x08,
                 kFlip = 0x40 };
enum FollowAxis { kFollowX,
                  kFollowY,
                  kFollowZ };

struct PathFrame {
    Point3 tangent;
    Point3 normal;
    Point3 binormal;
    float curvature;
};

struct Columns {
    Point3 x;
    Point3 y;
    Point3 z;
};

class Path {
public:
    explicit __forceinline Path(const NiPosData& data) : keys((const char*)data.pkKeys), type((int)data.type), keySize(data.keySize) {}

    __forceinline void GetFrame(unsigned key0, unsigned key1, float t, Point3& tangent, PathFrame& frame) const {
        NiPosKey_CoordinateFrame(t, (long long)(keys + key0 * keySize), (long long)(keys + key1 * keySize), type, &tangent, &frame.normal, &frame.binormal, &frame.curvature);
    }

    // mixes the normal and the curvature at the end of one piece with those at the beginning of the piece next to it
    __forceinline void Blend(PathFrame& frame, unsigned key0, unsigned key1, float t, float weight, unsigned nextKey0, float nextT, float nextWeight) const {
        Point3 unusedTangent = {0.0f, 0.0f, 0.0f};
        PathFrame next;
        next.normal = {0.0f, 0.0f, 0.0f};
        GetFrame(key0, key1, t, unusedTangent, frame);
        GetFrame(nextKey0, nextKey0 + 1, nextT, unusedTangent, next);
        frame.normal = next.normal * nextWeight + frame.normal * weight;
        NiPoint3_Unitize((NiPoint3*)&frame.normal);
        frame.curvature = next.curvature * nextWeight + frame.curvature * weight;
        frame.binormal = Cross(frame.tangent, frame.normal);
    }

private:
    const char* keys;
    int type;
    unsigned keySize;
};

// near a key the normal may jump: goes over to the neighbouring piece within the smoothing distance
__forceinline void Smooth(const NiPathController& self, const Path& path, unsigned keyCount, unsigned key0, unsigned key1, float t, PathFrame& frame) {
    const float smoothing = self.smoothing;
    const bool closed = !(self.pathFlags & kOpenCurve);  // src: GUESS (medium)
    const unsigned lastKey = keyCount - 1;
    if (fabsf(smoothing) <= 1e-4f)
        return;

    if (t >= 1.0f - smoothing) {
        const unsigned next = closed && key1 == lastKey ? 0 : key1;
        if (next < lastKey) {
            const float weight = (1.0f - t + smoothing) * (0.5f / smoothing);
            path.Blend(frame, key0, key1, 1.0f - smoothing, weight, next, smoothing, 1.0f - weight);
        }
    } else if (t <= smoothing) {
        const unsigned previousEnd = closed && key0 == 0 ? lastKey : key0;  // src: GUESS (high)
        if (previousEnd >= 1) {
            const float previousWeight = (smoothing - t) * (0.5f / smoothing);
            path.Blend(frame, key0, key1, smoothing, 1.0f - previousWeight, previousEnd - 1, 1.0f - smoothing, previousWeight);
        }
    }
}

// a rotation around the axis, for vectors that are multiplied from the right
__forceinline Matrix3 AxisRotation(const Point3& axis, float angle) {
    const __m128 sineCosine = sincosf_a8050(angle);  // src: GUESS (high)
    const float sine = _mm_cvtss_f32(sineCosine);
    const float cosine = _mm_cvtss_f32(_mm_shuffle_ps(sineCosine, sineCosine, 1));
    const float rest = 1.0f - cosine;
    const float xy = axis.x * axis.y * rest, xz = axis.x * axis.z * rest, yz = axis.y * axis.z * rest;
    const Point3 turn = axis * sine;
    return {{{axis.x * axis.x * rest + cosine, turn.z + xy, xz - turn.y},
             {xy - turn.z, axis.y * axis.y * rest + cosine, turn.x + yz},
             {turn.y + xz, yz - turn.x, axis.z * axis.z * rest + cosine}}};
}

// leaning is less where the path is nearly straight
__forceinline float BankAngle(const NiPathController& self, float curvature) {
    const float angle = self.bankDir * self.maxBankAngle;
    if (curvature >= self.maxCurvature)
        return angle;
    return angle * (atanf_a9936(curvature / self.maxCurvature) * g_NiPathController_CalcRefFrame_float);
}
}
// 140cde250
namespace {
struct TagScope_140f84490 {
    unsigned old;  // src: GUESS (medium)
    TagScope_140f84490(unsigned v /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f84490() { core1_tlsAllocTag = old; }
};
}

// sub_140f82060  name: NiPathController::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a5a840 (RTTI NiPathController) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPathController::CreateClone
NiObject* NiPathController::CreateClone(void* cloningProcess) {
    SKD_FN(140f82060);
    // allocations made while cloning are tagged 0x3F
    TagScope scope(0x3F);
    NiPathController_140f82060* clone = new NiPathController_140f82060();
    this->CopyMembers((NiPathController*)clone, cloningProcess);
    return (NiObject*)(clone);
}

// sub_140f82380  name: NiPathController::LoadBinary  // src: FO4_PDB (NiPathController::LoadBinary, vttail_end sim 0.73)
void NiPathController::LoadBinary(NiStream* stream /* src: GUESS (low) */) {
    SKD_FN(140f82380);
    int count;  // src: GUESS (low)
    int value;  // src: GUESS (low)
    int bytes;  // src: GUESS (low)
    NiBinaryStream* archive;  // src: GUESS (medium)
    this->NiTimeController::LoadBinary(stream);  // src: GUESS (low)
    archive = stream->iStr;
    count = 2;
    bytes = (((int (*)(void*, void*, int, int*, int))archive->_readFn))(archive, &this->pathFlags, 2, &count, 1);
    count = 4;
    *(int*)&archive->_absoluteCurrentPos += bytes;
    archive = stream->iStr;
    bytes = (((int (*)(void*, void*, int, int*, int))archive->_readFn))(archive, &value, 4, &count, 1);
    count = 4;
    *(int*)&archive->_absoluteCurrentPos += bytes;
    this->bankDir = value;
    archive = stream->iStr;
    bytes = (((int (*)(void*, void*, int, int*, int))archive->_readFn))(archive, &this->maxBankAngle, 4, &count, 1);
    count = 4;
    *(int*)&archive->_absoluteCurrentPos += bytes;
    archive = stream->iStr;
    bytes = (((int (*)(void*, void*, int, int*, int))archive->_readFn))(archive, &this->smoothing, 4, &count, 1);
    count = 2;
    *(int*)&archive->_absoluteCurrentPos += bytes;
    archive = stream->iStr;
    *(int*)&archive->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))archive->_readFn))(archive, &this->followAxis, 2, &count, 1);
    NiStream_ReadLinkID((char*)stream);  // src: GUESS (low)
    NiStream_ReadLinkID((char*)stream);  // src: GUESS (low)
}

// sub_140f824c0  name: NiPathController::LinkObject  // src: FO4_PDB (NiPathController::LinkObject, vttail_end sim 0.88)
void NiPathController::LinkObject(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f824c0);
    this->NiTimeController::LinkObject(stream);
    // refresh handle at +0x58 from the stream, releasing the previous one
    Struct_140f824c0_handle58* handle58 = (Struct_140f824c0_handle58*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    NiRefObject* oldHandle58 = (NiRefObject*)this->pathData;  // src: GUESS (medium)
    if ((volatile long*)oldHandle58 != (volatile long*)handle58) {
        if (handle58)
            _InterlockedIncrement((volatile long*)&handle58->refCount);
        this->pathData = handle58;
        if (oldHandle58 && _InterlockedExchangeAdd((volatile long*)&oldHandle58->_refCount, -1) == 1)
            oldHandle58->DeleteThis();
    }
    // refresh handle at +0x60 from the stream, releasing the previous one
    Struct_140f824c0_handle60* handle60 = (Struct_140f824c0_handle60*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    NiFloatData* oldHandle60 = this->pctData;  // src: GUESS (medium)
    if ((volatile long*)oldHandle60 != (volatile long*)handle60) {
        if (handle60)
            _InterlockedIncrement((volatile long*)handle60->refCount);
        *(void**)&this->pctData = handle60;
        if (oldHandle60 && _InterlockedExchangeAdd((volatile long*)&oldHandle60->_refCount, -1) == 1)
            ((NiRefObject*)oldHandle60)->DeleteThis();
    }
    unsigned short newFlags = this->pathFlags | 1;  // src: GUESS (medium)
    this->pathFlags = newFlags;
    if (newFlags & 0x10)
        this->RebuildPathLengthTable();
    // update the scaled float at +0x80 from the object behind handle +0x58
    NiPosData* refObj = (NiPosData*)this->pathData;  // src: GUESS (low)
    if (refObj) {
        if (refObj->numKeys)
            this->maxCurvature = ((float (*)(void*, unsigned))((void**)g_NiPathController_data)[refObj->type])(refObj->pkKeys,
                                                                                                               refObj->numKeys);
    }
}

// sub_140f825b0  name: NiPathController::RegisterStreamables  // src: FO4_PDB (NiPathController::RegisterStreamables, obj order: same position between paired neighbours, sim 0.97)
// sub_140f825b0: if sub_140ef7ff0((NiTimeController*)this, a2) succeeds, invoke vfunc+0xD0 on this->[+0x58] and this->[+0x60] with a2; returns 1 on that path.
bool NiPathController::RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f825b0);
    char baseResult = this->NiTimeController::RegisterStreamables(kStream);  // src: GUESS (high)
    if (baseResult) {
        void* child58 = this->pathData;  // src: GUESS (medium)
        if (child58)
            (*(void (**)(void*, void*))(*(char**)child58 + 0xd0))(child58, kStream);
        NiFloatData* child60 = this->pctData;  // src: GUESS (medium)
        if (child60)
            ((void (*)(void*, void*))(*(const NiFloatData_vtbl**)child60)->RegisterStreamables)(child60, kStream);
        return 1;
    }
    return baseResult;  // src: GUESS (low)
}

// sub_140f82620  name: NiPathController::SaveBinary  // src: LE_MAP (?SaveBinary@NiPathController@@UAEXAAVNiStream@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140f82620: serialize base, five counted field writes via a2->+0x2a0 stream, then two a2 vtable 0x60 calls (tail).
void NiPathController::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f82620);
    int sizeTag;  // src: GUESS (low)
    this->NiTimeController::SaveBinary(kStream);

    // Each block writes one field through the stream's output object and adds the byte count at +8.
    sizeTag = 2;
    {
        Struct_140f82620_outStream* outStream = (Struct_140f82620_outStream*)*(void**)&kStream->oStr;  // src: GUESS (medium)
        int written = (*(int (**)(void*, void*, long long, int*, int))outStream->writeProc)(outStream, &this->pathFlags, 2, &sizeTag, 1);  // src: GUESS (medium)
        sizeTag = 4;
        outStream = (Struct_140f82620_outStream*)*(void**)&kStream->oStr;
        outStream->bytesWritten += written;
    }
    {
        Struct_140f82620_outStream* outStream = (Struct_140f82620_outStream*)*(void**)&kStream->oStr;  // src: GUESS (medium)
        int written = (*(int (**)(void*, void*, long long, int*, int))outStream->writeProc)(outStream, &this->bankDir, 4, &sizeTag, 1);  // src: GUESS (medium)
        sizeTag = 4;
        outStream = (Struct_140f82620_outStream*)*(void**)&kStream->oStr;
        outStream->bytesWritten += written;
    }
    {
        Struct_140f82620_outStream* outStream = (Struct_140f82620_outStream*)*(void**)&kStream->oStr;  // src: GUESS (medium)
        int written = (*(int (**)(void*, void*, long long, int*, int))outStream->writeProc)(outStream, &this->maxBankAngle, 4, &sizeTag, 1);  // src: GUESS (medium)
        sizeTag = 4;
        outStream = (Struct_140f82620_outStream*)*(void**)&kStream->oStr;
        outStream->bytesWritten += written;
    }
    {
        Struct_140f82620_outStream* outStream = (Struct_140f82620_outStream*)*(void**)&kStream->oStr;  // src: GUESS (medium)
        int written = (*(int (**)(void*, void*, long long, int*, int))outStream->writeProc)(outStream, &this->smoothing, 4, &sizeTag, 1);  // src: GUESS (medium)
        sizeTag = 2;
        outStream = (Struct_140f82620_outStream*)*(void**)&kStream->oStr;
        outStream->bytesWritten += written;
    }
    {
        Struct_140f82620_outStream* outStream = (Struct_140f82620_outStream*)*(void**)&kStream->oStr;  // src: GUESS (medium)
        int written = (*(int (**)(void*, void*, long long, int*, int))outStream->writeProc)(outStream, &this->followAxis, 2, &sizeTag, 1);  // src: GUESS (medium)
        outStream->bytesWritten += written;
    }

    // Tail: link IDs for the two object pointers (vtbl slot 0x0C = SaveLinkID).
    kStream->SaveLinkID((NiObject*)this->pathData);
    return (void)(kStream->SaveLinkID(this->pctData));
}

// sub_140f82760  name: NiPathController::IsEqual  // src: LE_MAP (?IsEqual@NiPathController@@UAE_NPAVNiObject@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f82760: structural equality test between two objects (base check, sub-object vcalls, memcmp block, float/flag fields).
char NiPathController::IsEqual(NiPathController* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f82760);
    NiPathController* selfBytes = this;  // src: GUESS (medium)
    NiPathController* rhs = pkObject;  // src: GUESS (medium)
    if (!this->NiTimeController::IsEqual(pkObject))
        return 0;
    void* sub58 = this->pathData;  // src: GUESS (low)
    void* rhsSub58 = rhs->pathData;  // src: GUESS (low)
    if (!(*(char (**)(void*, void*))(*(char**)sub58 + 0xe0))(sub58, rhsSub58))
        return 0;
    NiFloatData* sub60 = this->pctData;  // src: GUESS (low)
    NiFloatData* rhsSub60 = rhs->pctData;  // src: GUESS (low)
    if (!((char (*)(void*, void*))(*(const NiFloatData_vtbl**)sub60)->IsEqual)(sub60, rhsSub60))
        return 0;
    Opaque_140f82170_newBuffer* buf68 = (Opaque_140f82170_newBuffer*)this->pfPartialLength;  // src: GUESS (medium)
    Opaque_140f82170_newBuffer* rhsBuf68 = (Opaque_140f82170_newBuffer*)rhs->pfPartialLength;  // src: GUESS (medium)
    bool eq;  // src: GUESS (medium)
    if (buf68) {
        if (!rhsBuf68)
            return 0;
        Struct_140f82760_sub58Reload* sub58Reload = (Struct_140f82760_sub58Reload*)this->pathData;  // src: GUESS (low)  re-read after vcalls, kept as-is
        unsigned int count = 0;  // src: GUESS (medium)
        if (sub58Reload)
            count = sub58Reload->count;
        eq = crt_memcmp(buf68, rhsBuf68, 4u * count) == 0;
    } else {
        eq = rhsBuf68 == 0;
    }
    if (eq && rhs->totalLength == this->totalLength && (((*(unsigned char*)&selfBytes->pathFlags) ^ (*(unsigned char*)&rhs->pathFlags)) & 1) == 0) {
        unsigned int rhsFlags = rhs->pathFlags;  // src: GUESS (medium)
        unsigned int selfFlags = this->pathFlags;  // src: GUESS (medium)
        unsigned int rhsByte = rhsFlags & 0xffu;  // src: GUESS (medium)
        unsigned int selfByte = selfFlags & 0xffu;  // src: GUESS (medium)
        if (bitdiff(selfByte, rhsByte, 1) == 0 && this->bankDir == rhs->bankDir && bitdiff(selfByte, rhsByte, 2) == 0 && bitdiff(selfByte, rhsByte, 3) == 0 && bitdiff(selfByte, rhsByte, 4) == 0 && bitdiff(selfByte, rhsByte, 5) == 0 && rhs->maxBankAngle == this->maxBankAngle && rhs->smoothing == this->smoothing && this->followAxis == rhs->followAxis && bitdiff(selfByte, rhsByte, 6) == 0) {
            return 1;
        }
    }
    return 0;
}

// sub_140f829d0  name: NiPathController::~NiPathController  // src: FO4_PDB (NiPathController::~NiPathController, Diaphora partial match (Local affinity, ratio 0.730), agrees with candidate rank 1)
void NiPathController::Destruct() {
    SKD_FN(140f829d0);
    (*(void**)this) = NiPathController_vftable;
    NiRefObject* ref = (NiRefObject*)this->pathData;  // src: GUESS (medium)
    if (ref) {
        this->pathData = 0;
        if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
            ref->DeleteThis();
    }
    ref = this->pctData;
    if (ref) {
        this->pctData = 0;
        if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
            ref->DeleteThis();
    }
    crt_NiFree((char*)this->pfPartialLength);
    ref = this->pctData;
    if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
        ref->DeleteThis();
    ref = (NiRefObject*)this->pathData;
    if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
        ref->DeleteThis();
    this->NiTimeController::dtor();
}

// sub_140f82aa0  name: NiPathController::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiPathController, by order between named slots)
// sub_140f82aa0: updates controller keyframe interpolation and transform state
void NiPathController::Update(float* time /* src: GUESS (medium) */) {
    SKD_FN(140f82aa0);
    NiFloatData* ctrlData = this->pctData;  // src: GUESS (medium)
    if (!ctrlData) {
        return;
    }

    Struct_140f6ecb0* keyTimes = (Struct_140f6ecb0*)ctrlData->keys;  // src: GUESS (medium)
    int keyCount = ctrlData->type;  // src: GUESS (medium)
    unsigned int keyType = ctrlData->numKeys;  // src: GUESS (low)
    if (!keyTimes) {
        return;
    }

    NiPosData* dataBlock = (NiPosData*)this->pathData;  // src: GUESS (medium)
    if (!dataBlock) {
        return;
    }

    unsigned char blockStride = dataBlock->keySize;  // src: GUESS (medium)
    if (dataBlock->pkKeys == nullptr) {
        return;
    }

    uint16_t flagBits = this->flags;  // src: GUESS (low)
    if (((uint8_t)(flagBits >> 3) & 1) == 0) {
        return;
    }

    if (*time == this->lastTime) {
        if (((uint8_t)(flagBits >> 7) & 1) == 0) {
            return;
        }
    }

    if (((uint8_t)(flagBits >> 6) & 1) != 0) {
        float scaledNow = this->ComputeScaledTime(*time);  // retail: xmm1 = *time (the load shared with the compare above) (src: GUESS (low))
        if (scaledNow == this->scaledTime) {
            if (((*(uint8_t*)&this->flags >> 7) & 1) == 0) {
                return;
            }
        }
        flagBits = this->flags;
        this->scaledTime = scaledNow;
    }

    float scaled = this->scaledTime;  // src: GUESS (low)
    this->flags = flagBits & 0xFF7F;
    float localTime = NiFloatKey_GenInterp(scaled, (char*)keyTimes, keyCount, keyType, (int*)&this->lastPctIdx, blockStride);  // src: GUESS (medium)

    float frac = 0.0f;  // src: GUESS (medium)
    unsigned int keyIndex;  // src: GUESS (medium)
    unsigned int keyNext;  // src: GUESS (medium)

    if (((*(uint8_t*)&this->pathFlags >> 4) & 1) != 0) {
        unsigned int idxOut;  // src: GUESS (low)
        float fracOut;  // src: GUESS (low)
        unsigned int nextOut;  // src: GUESS (low)
        this->GetPercentLoc(localTime, &idxOut, &nextOut, &fracOut);  // src: GUESS (low)
        keyIndex = idxOut;
        frac = fracOut;
        keyNext = nextOut;
        this->lastPathIdx = idxOut;
    } else {
        NiPosData* curBlock = (NiPosData*)this->pathData;  // src: GUESS (low)
        unsigned int count;  // src: GUESS (low)
        unsigned char stride;  // src: GUESS (low)
        char* times;  // src: GUESS (low)
        if (curBlock) {
            count = curBlock->numKeys;
            stride = curBlock->keySize;
            times = (char*)curBlock->pkKeys;
        } else {
            count = 0;
            times = nullptr;
            stride = 0;
        }

        if (localTime <= *(float*)times) {
            keyIndex = 0;
            keyNext = 1;
        } else {
            unsigned int strideU = stride;  // src: GUESS (low)
            keyNext = count - 1;
            if (localTime >= *(float*)(times + strideU * keyNext)) {
                frac = kFloat_1_copy10;
                keyIndex = count - 2;
            } else {
                keyIndex = this->lastPathIdx;
                bool wrapped = true;  // src: GUESS (low)
                unsigned int zero = 0;  // src: GUESS (low)
                if (keyIndex < keyNext) {
                    while (true) {
                        float keyVal = *(float*)(times + strideU * keyIndex);  // src: GUESS (low)
                        if (localTime == keyVal || (localTime > keyVal && localTime < *(float*)(times + strideU * (keyIndex + 1)))) {
                            zero = keyIndex + 1;
                            this->lastPathIdx = keyIndex;
                            keyNext = zero;
                            frac = (localTime - *(float*)(times + strideU * keyIndex)) /
                                   (*(float*)(times + strideU * zero) - *(float*)(times + strideU * keyIndex));
                            break;
                        }
                        if (keyIndex == count - 2 && wrapped) {
                            keyIndex = 0;
                            wrapped = false;
                        } else {
                            ++keyIndex;
                        }
                        if (keyIndex >= keyNext) {
                            keyNext = zero;
                            frac = (localTime - *(float*)(times + strideU * keyIndex)) /
                                   (*(float*)(times + strideU * zero) - *(float*)(times + strideU * keyIndex));
                            break;
                        }
                    }
                } else {
                    keyNext = zero;
                    frac = (localTime - *(float*)(times + strideU * keyIndex)) /
                           (*(float*)(times + strideU * zero) - *(float*)(times + strideU * keyIndex));
                }
            }
        }
    }

    if (((*(uint8_t*)&this->pathFlags >> 5) & 1) != 0) {
        TransformBlock xform;  // src: GUESS (medium)
        NiPathController_CalcRefFrame(this, keyIndex, keyNext, frac, &xform);
        Struct_140f82aa0_xformDst* xformDst = (Struct_140f82aa0_xformDst*)this->target;  // src: GUESS (medium)
        *(TransformBlock*)xformDst->rotation = xform;
    }

    NiPosData* block2 = (NiPosData*)this->pathData;  // src: GUESS (low)
    int arrIdx = 0;  // src: GUESS (low)
    unsigned char elemStride;  // src: GUESS (low)
    const char* keyData;  // src: GUESS (low)
    if (block2) {
        arrIdx = block2->type;
        elemStride = block2->keySize;
        keyData = (const char*)block2->pkKeys;
    } else {
        keyData = nullptr;
        elemStride = 0;
    }

    unsigned int stride2 = elemStride;
    Vec3 outPos;  // src: GUESS (medium)
    g_NiPathInterpolator_Update_data[arrIdx](frac, keyData + stride2 * keyIndex, keyData + stride2 * keyNext, &outPos);

    Struct_140f82aa0_posDst* posDst = (Struct_140f82aa0_posDst*)this->target;  // src: GUESS (medium)
    posDst->translateX = outPos.x;
    posDst->translateY = outPos.y;
    posDst->translateZ = outPos.z;
}

// sub_140f83160  name: NiPathController::ProcessClone  // src: FO4_PDB (NiPathController::ProcessClone, obj order: same position between paired neighbours, sim 1.00)
// sub_140f83160: calls sub_140ef8900((NiTimeController*)this, a2), then vfunc+0xe8(a2) on this->+0x58 and, if set, this->+0x60 (returns last result).
long long NiPathController::ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f83160);
    long long result;  // src: GUESS (medium)
    void* first;  // src: GUESS (low)
    NiFloatData* second;  // src: GUESS (low)
    // base controller update runs first; the two children at +0x58/+0x60 are then notified
    result = NiTimeController_ProcessClone(this, (long long)kCloning);
    first = this->pathData;
    if (first)
        result = (*(long long (**)(void*, long long))(*(char**)first + 0xe8))(first, (long long)kCloning);
    second = this->pctData;
    if (second)
        return ((long long (*)(void*, long long))(*(const NiFloatData_vtbl**)second)->ProcessClone)(second, (long long)kCloning);
    return result;
}

// sub_140f831b0  name: NiPathController::NiPathController  // src: GUESS (confidence: medium) (ctor body sets vptr, refcounted members, defaults)
NiPathController* NiPathController::Construct(char* pkPathData /* name src: FO4_PDB */ /* src: GUESS (low) */, char* pkPctData /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f831b0);
    try {
        this->NiTimeController::Construct();
        (*(void**)this) = NiPathController_vftable;
        this->pathData = pkPathData;
        if (pkPathData)
            _InterlockedIncrement((volatile long*)(pkPathData + 8));  // addref held by unk58
        *(void**)&this->pctData = pkPctData;
        if (pkPctData)
            _InterlockedIncrement((volatile long*)(pkPctData + 8));  // addref held by unk60
        *(unsigned long long*)&this->lastPathIdx = 0;  // zeroes unk4C and its padding
        *(unsigned long long*)&this->maxBankAngle = 0;  // zeroes unk74 and unk78
        this->bankDir = 1;
        this->followAxis = 0;
        *(unsigned int*)&this->maxCurvature = 0;  // raw bit store of float 0.0
        this->pfPartialLength = nullptr;
        *(unsigned int*)&this->totalLength = 0xBF800000u;  // float -1.0 bit pattern
        this->pathFlags = 3;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140f84690  name: NiPathController::`scalar deleting destructor'  // src: LE_MAP (??_GNiPathController@@UAEPAXI@Z, matched by vtable slot 0x0 of NiPathController; was: NiPathController::~NiPathController (src: FNV_XBOX_PDB))
// NiPathController scalar deleting destructor: release members, base dtor, optional delete(0x88).
NiPathController* NiPathController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f84690);
    NiTimeController* self = this;  // src: GUESS (high) same object viewed as raw bytes for offset access
    *(void**)self = NiPathController_vftable;

    NiFloatData* ref = (NiFloatData*)this->pathData;  // src: GUESS (medium) unk58 holding a refcounted object
    if (ref) {
        this->pathData = 0;
        relRef((char*)ref);
    }
    ref = this->pctData;
    if (ref) {
        this->pctData = 0;
        relRef((char*)ref);
    }
    crt_NiFree((char*)this->pfPartialLength);
    ref = this->pctData;
    if (ref)
        relRef((char*)ref);
    ref = (NiFloatData*)this->pathData;
    if (ref)
        relRef((char*)ref);
    self->dtor();
    if (deleteFlags & 1)
        operator_delete_sized(self, 0x88);
    return this;
}

// sub_140f847a0  name: NiPathController::TargetIsRequiredType  // src: FNV_XBOX_PDB (vtable slot 0x2e of NiPathController, by order between named slots)
bool NiPathController::TargetIsRequiredType() {
    SKD_FN(140f847a0);
    NiObjectNET* target = this->target;
    if (!target) return 0;
    Struct_140f847a0_rtti* rtti = (Struct_140f847a0_rtti*)target->GetRTTI();  // src: GUESS (medium)
    if (!rtti) return 0;
    // walk the RTTI base-class chain (base pointer at +0x8) looking for the required type
    while ((char*)rtti != NiAVObject_ms_RTTI) {
        rtti = (Struct_140f847a0_rtti*)rtti->next;
        if (!rtti) return 0;
    }
    return 1;
}

// sub_140f828e0  name: NiPathController::CreateObject  // src: FO4_PDB (NiPathController::CreateObject, obj order: same position between paired neighbours, sim 0.71)
// sub_140f828e0: cloned from sub_140f84490 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a NiPathController (0x88 bytes) under TLS alloc-tag scope 0x3f.
// static
NiPathController* NiPathController::CreateObject() {
    SKD_FN(140f828e0);
    try {
        TagScope_140f828e0 scope(0x3f);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPathController* controller = (NiPathController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium)
        if (controller) {
            controller->NiTimeController::Construct();  // src: GUESS (low)
            (*(void**)controller) = NiPathController_vftable;
            // The zeroed spans below are wider than the members they cover, so they stay as raw stores.
            controller->pathData = nullptr;
            controller->pctData = nullptr;
            *(unsigned long long*)&controller->lastPathIdx = 0;
            *(unsigned long long*)&controller->maxBankAngle = 0;
            controller->bankDir = 1;
            controller->followAxis = 0;
            *(unsigned int*)&controller->maxCurvature = 0;
            controller->pfPartialLength = nullptr;
            controller->totalLength = -1.0f;
            controller->pathFlags = 3;
        }
        return controller;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f832e0  name: NiPathController::CalcRefFrame  // src: LE_MAP (?CalcRefFrame@NiPathController@@IAEXIIMAAVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f832e0: the rotation of an object that follows a path, at t between two keys. The object looks along the path, and
// may follow the bends of the path, lean into them and turn smoothly from one piece of the path into the next.
void* NiPathController::CalcRefFrame(unsigned key0 /* src: GUESS (high) */, unsigned key1 /* src: GUESS (high) */, float t /* src: GUESS (high) */, void* result__p) {
    SKD_FN(140f832e0);
    Matrix3* result /* src: GUESS (high) */ = (Matrix3*)result__p;
    const NiPosData* const pathData = (const NiPosData*)this->pathData;
    if (!pathData || pathData->numKeys < 2) {
        *result = NiMatrix3_IDENTITY;
        return result;
    }

    const Path path(*pathData);
    PathFrame frame = {};
    path.GetFrame(key0, key1, t, frame.tangent, frame);

    Columns columns;
    columns.x = frame.tangent;
    if (this->pathFlags & kFollowBends) {
        Smooth(*this, path, pathData->numKeys, key0, key1, t, frame);
        columns.y = -frame.normal;
        columns.z = -frame.binormal;
    } else {
        columns.y = Unitized(Cross(g_BSCubeMapCamera_SetFace_float_6, frame.tangent));
        columns.z = Cross(frame.tangent, columns.y);
    }

    if (this->pathFlags & kFlip) {
        columns.x = -columns.x;
        columns.y = -columns.y;
    }
    const Point3 along = columns.x;  // src: GUESS (high)
    if (this->followAxis == kFollowY) {
        columns.x = -columns.y;
        columns.y = along;
    } else if (this->followAxis == kFollowZ) {
        columns.x = -columns.z;
        columns.z = along;
    }

    if (this->pathFlags & kBank) {
        const Matrix3 bank = AxisRotation(frame.tangent, BankAngle(*this, frame.curvature));
        columns.x = Rotate(bank, columns.x);
        columns.y = Rotate(bank, columns.y);
        columns.z = Rotate(bank, columns.z);
    }

    *result = {{{columns.x.x, columns.y.x, columns.z.x}, {columns.x.y, columns.y.y, columns.z.y}, {columns.x.z, columns.y.z, columns.z.z}}};
    return result;
}

// sub_140f84050  name: NiPathController::GetLoc  // src: FO4_PDB (NiPathController::GetLoc, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.887), agrees with candidate rank 1)
// sub_140f84050: flag-gated table lookup; computes bracketing indices and interpolation weight for x
void* NiPathController::GetLoc(float fTime /* name src: FO4_PDB */, unsigned int* uiI1 /* name src: FO4_PDB */, unsigned int* uiI2 /* name src: FO4_PDB */, float* fNormTime /* name src: FO4_PDB */) {
    SKD_FN(140f84050);
    // flag bit 0x10 delegates the lookup to the helper, which fills the same outputs
    if ((*(unsigned char*)&this->pathFlags & 0x10) != 0) {
        this->GetPercentLoc(fTime, uiI1, uiI2, fNormTime);
        unsigned int index = *uiI1;  // src: GUESS (medium)
        this->lastPathIdx = index;
        return (void*)(uintptr_t)index;
    }
    NiPosData* keys = (NiPosData*)this->pathData;  // src: GUESS (low)
    unsigned int nextIndex = 0;  // src: GUESS (medium)
    int keyCount;  // src: GUESS (medium)
    unsigned char keyStride;  // src: GUESS (medium)
    NiPosDataKey* keyTimes;  // src: GUESS (medium)
    if (keys) {
        keyCount = keys->numKeys;
        keyStride = keys->keySize;
        keyTimes = keys->pkKeys;
    } else {
        keyCount = 0;
        keyTimes = 0;
        keyStride = 0;
    }
    if (fTime > keyTimes->time) {
        unsigned int stride = keyStride;
        unsigned int lastIndex = keyCount - 1;  // src: GUESS (medium)
        if (fTime < *(float*)((char*)keyTimes + lastIndex * stride)) {
            unsigned int index = this->lastPathIdx;  // src: GUESS (medium)
            unsigned char wrapAllowed = 1;  // src: GUESS (low)
            if (index < lastIndex) {
                for (;;) {
                    float keyTime = *(float*)((char*)keyTimes + index * stride);  // src: GUESS (medium)
                    if (fTime == keyTime || (fTime > keyTime && fTime < *(float*)((char*)keyTimes + stride * (index + 1))))
                        break;
                    if (index == (unsigned int)(keyCount - 2) && wrapAllowed) {
                        index = 0;
                        wrapAllowed = 0;
                    } else {
                        ++index;
                    }
                    if (index >= lastIndex)
                        goto LABEL_21;
                }
                nextIndex = index + 1;
                this->lastPathIdx = index;
            }
        LABEL_21:
            *fNormTime = (fTime - *(float*)((char*)keyTimes + index * stride)) / (*(float*)((char*)keyTimes + nextIndex * stride) - *(float*)((char*)keyTimes + index * stride));
            *uiI1 = index;
            *uiI2 = nextIndex;
            return fNormTime;
        } else {
            *uiI1 = keyCount - 2;
            *uiI2 = lastIndex;
            *(unsigned int*)fNormTime = 0x3f800000u;
            return fNormTime;
        }
    } else {
        *uiI1 = 0;
        *uiI2 = 1;
        *(unsigned int*)fNormTime = 0;
        return fNormTime;
    }
}

// sub_140f84490  name: NiPathController::Create  // src: GUESS (confidence: medium) (allocates 0x88 bytes, runs ctor, sets default fields)
// Allocates and constructs a NiPathController (0x88 bytes) under TLS alloc-tag scope 0x3f.
// static
NiPathController* NiPathController::Create() {
    SKD_FN(140f84490);
    try {
        // Restores the previous alloc tag on scope exit.
        TagScope_140f84490 scope(0x3f);  // src: GUESS (high)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPathController* controller = (NiPathController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium)
        if (controller) {
            controller->NiTimeController::Construct();  // src: GUESS (low)
            (*(void**)controller) = NiPathController_vftable;
            // 8-byte zero stores below cover adjacent fields; keep as raw writes
            controller->pathData = 0;
            controller->pctData = 0;
            *(unsigned long long*)&controller->lastPathIdx = 0;
            *(unsigned long long*)&controller->maxBankAngle = 0;
            controller->bankDir = 1;
            controller->followAxis = 0;
            *(unsigned int*)&controller->maxCurvature = 0;
            controller->pfPartialLength = 0;
            controller->totalLength = -1.0f;
            controller->pathFlags = 3;
        }
        return controller;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
