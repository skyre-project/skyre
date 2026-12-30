// NiMultiTargetTransformController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMultiTargetTransformController.h
#include "types/NiInterpolator.h"
#include "types/NiAVObject.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <stdint.h>
#include "types/NiObject.h"
#include "types/NiBlendTransformInterpolator.h"
#include <string.h>
#include <math.h>
#include "types/NiTransformInterpolator.h"
#include <intrin.h>
#include "types/NiObjectNET.h"
#include <windows.h>
#include "types/NiTimeController.h"
#include "skd_ints.h"
#include "types/NiInterpController.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f5e550_blendInterps: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f5e550_blendInterps {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140f5db00_blendInterps_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5db00_blendInterps_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140f5db00_blendInterps_el) == 0x48, "Struct_140f5db00_blendInterps_el layout");
}

namespace {
// Struct_140f5d900_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5d900_object {
    unsigned char _pad_0[0x50];
    char* targets;  // 50  src: GUESS (low) (field of NiMultiTargetTransformController)
};
static_assert(sizeof(Struct_140f5d900_object) == 0x58, "Struct_140f5d900_object layout");
}

namespace {
// Struct_140f5e300_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5e300_rtti {
    unsigned char _pad_0[0x8];
    Struct_140f5e300_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5e300_rtti) == 0x10, "Struct_140f5e300_rtti layout");
}

namespace {
// Struct_140f5e550_entryBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5e550_entryBlock {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5e550_entryBlock) == 0x10, "Struct_140f5e550_entryBlock layout");
}

namespace {
struct Struct_140f5de40_entryName;
}

// Opaque_140f5d5f0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f5d5f0_cloning;

namespace {
// Struct_140f5de40_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5de40_t {
    unsigned char _pad_0[0x10];
    Struct_140f5de40_entryName* entryName;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f5de40_t) == 0x18, "Struct_140f5de40_t layout");
}

namespace {
// Struct_140f5e150_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5e150_record {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x24];          // 48  src: SHAPE (embedded object: address only)
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
    float unk78;                        // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140f5e150_record) == 0x80, "Struct_140f5e150_record layout");
}

namespace {
// Struct_140f5e350_newTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5e350_newTarget {
    unsigned char _pad_0[0x50];
    long long unk50;  // 50
};
static_assert(sizeof(Struct_140f5e350_newTarget) == 0x58, "Struct_140f5e350_newTarget layout");
}

namespace {
// Struct_140f5e350_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5e350_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long clone;           // 08  src: GUESS (medium)
    Struct_140f5e350_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5e350_node) == 0x18, "Struct_140f5e350_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a52718[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiInterpController_CopyMembers(char* src, char* dst, char* a3);  // 140f5f7e0
extern "C" void* NiBlendInterpolator_CopyMembers_Thunk(char* src, char* dst, char* a3);  // 140f67e90
// NiAnimation::NiTimeController::NiTimeController
namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void NiInterpController_LoadBinary(__int64 selfAddr /* src: GUESS (medium) */, __int64 streamAddr /* src: GUESS (medium) */);  // 140f5f7f0
extern "C" __int64 NiStream_ResolveLinkID(NiStream* stream /* src: GUESS (medium) */);  // 140ee5310
extern "C" void NiInterpController_SaveBinary(char*, void**);  // 140f5f820
extern "C" void NiInterpController_IsEqual();  // 140f5f830
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" float DAT_141a53380;
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" char DAT_14331dde8[16];
namespace {
struct QuatXform {
    float t[3];
    float q[4];
    float s;
};
}
extern "C" unsigned short DAT_141a5318c;
extern "C" char NiInterpController_ResetTimeExtrema(void* obj /* src: GUESS (low) object passed through to the tail call */);  // 140f5f840
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
namespace {
struct Blk {
    float a[3];
    float q[4];
    float d;
};
}
extern "C" char DAT_14331c4a8[];
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* crt_NiMalloc(long long id);  // 140eac790
extern "C" void* crt_memset(void* d, int c, unsigned long long n);  // 1415a97f8
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void NiBlendTransformInterpolator_ctor_67ea0(void* p);  // 140f67ea0
extern "C" void NiBlendInterpolator_dtor_5e730(void* p);  // 140f5e730
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140f5d9a0 {
    int* slot;
    int old;
    TagScope_140f5d9a0(int* s) : slot(s), old(*s) { *s = 0x3f; }
    ~TagScope_140f5d9a0() { *slot = old; }
};
}

// sub_140f5b520  name: NiMultiTargetTransformController::~NiMultiTargetTransformController  // src: COMMONLIB (vtable slot 0x0: ~NiMultiTargetTransformController() override)
// sub_140f5b520: flag-gated cleanup call on this, returns this
NiMultiTargetTransformController* NiMultiTargetTransformController::DeletingDtor(unsigned int flag) {
    SKD_FN(140f5b520);
    this->DestructImpl();
    if (flag & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140f5d5f0  name: NiMultiTargetTransformController::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f5d5f0: NiMultiTargetTransformController clone -- allocate the 0x60-byte object under alloc tag 0x3f,
// construct it, run the base clone (sub_140f5f7e0), size the target array (+0x48, count u16 at +0x58) and clone
// every 0x48-byte target record (sub_140f67e90).
NiMultiTargetTransformController* NiMultiTargetTransformController::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140f5d5f0);
    Opaque_140f5d5f0_cloning* cloning = (Opaque_140f5d5f0_cloning*)cloning__p;
    TagScope tag(0x3F);  // src: GUESS (high) (RAII restore of alloc tag)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    NiMultiTargetTransformController* clone = (NiMultiTargetTransformController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (high) (returned object, returned at end)
    if (clone) {
        clone->Construct();  // src: GUESS (low)
        *(void**)clone = NiMultiTargetTransformController_vftable;
        clone->blendInterps = nullptr;
        clone->targets = nullptr;
        clone->numInterps = 0;
    }

    NiInterpController_CopyMembers((char*)this, (char*)clone, (char*)cloning);  // src: GUESS (low)
    clone->AllocateStorage(this->numInterps);  // src: GUESS (low)

    unsigned short index = 0;  // src: GUESS (high) (loop counter over targets)
    if (this->numInterps) {
        do {
            unsigned long long byteOffset = 0x48ull * index;  // src: GUESS (high) (record stride 0x48)
            NiBlendInterpolator_CopyMembers_Thunk((char*)this->blendInterps + byteOffset, (char*)clone->blendInterps + byteOffset, (char*)cloning);  // src: GUESS (low)
            ++index;
        } while (index < this->numInterps);
    }
    return clone;  // src: GUESS (low)
}

// sub_140f5d7a0  name: NiMultiTargetTransformController::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f5d7a0: NiMultiTargetTransformController::LoadBinary
void NiMultiTargetTransformController::LoadBinary(NiStream* stream) {
    SKD_FN(140f5d7a0);
    NiInterpController_LoadBinary((__int64)this, (__int64)stream);
    NiBinaryStream* istr = stream->iStr;  // src: GUESS (medium) (binary stream handle taken from stream->iStr)
    unsigned compSize = 2;  // src: GUESS (medium) (element size passed to the stream read callback)
    // read callback lives in the stream's _readFn slot (+0x10)
    istr->_absoluteCurrentPos += ((unsigned (*)(NiBinaryStream*, char*, unsigned, unsigned*, unsigned))istr->_readFn)(
        istr, (char*)&this->numInterps, 2, &compSize, 1);
    this->AllocateStorage(this->numInterps);
    for (unsigned short i = 0; i < this->numInterps; ++i) {  // src: GUESS (high) (loop over numInterps)
        NiObject* link = (NiObject*)NiStream_ResolveLinkID(stream);  // src: GUESS (medium) (link value read per target) [retyped link -> NiObject: GUESS (confidence: medium), read off the code]
        ((__int64*)this->targets)[i] = (__int64)link;
    }
}

// sub_140f5d860  name: NiMultiTargetTransformController::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f5d860: init call, indirect dispatch on a2[0x54] with adjust of its +8 counter, then loop calling a2 vslot 0x60 per entry of a1[0x50].
void NiMultiTargetTransformController::SaveBinary_140f5d860(NiStream* stream) {
    SKD_FN(140f5d860);
    int elemBytes = 2;  // src: GUESS (low) passed by pointer as a count/flags argument
    NiInterpController_SaveBinary((char*)this, (void**)stream);
    // stream->oStr (0x2A0) is the output stream object used for the dispatch below
    NiBinaryStream* outStream = stream->oStr;  // src: GUESS (medium) oStr at 0x2A0
    long long result = ((long long (*)(void*, void*, int, int*, int))outStream->_writeFn)(outStream, &this->numInterps, 2, &elemBytes, 1);
    // bump the stream's +8 counter by the value returned above
    *(int*)&outStream->_absoluteCurrentPos += (int)result;
    for (unsigned short i = 0; i < this->numInterps; ++i) {
        void** arr = (void**)this->targets;
        stream->SaveLinkID((NiObject*)(arr[i]));
    }
}

// sub_140f5d900  name: NiMultiTargetTransformController::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
bool NiMultiTargetTransformController::IsEqual(NiObject* object) {
    SKD_FN(140f5d900);
    // base-class comparison must succeed before the controller-specific checks
    if (!((char (*)(char*, char*))NiInterpController_IsEqual)((char*)this, (char*)object))
        return 0;
    unsigned short count = this->numInterps;  // src: GUESS (high)
    // numInterps must match on both sides before the per-interpolator comparison
    if (((NiMultiTargetTransformController*)object)->numInterps != count)
        return 0;
    unsigned short index = 0;  // src: GUESS (high)
    if (count) {
        do {
            unsigned long long byteOff = 8ULL * index;  // src: GUESS (medium)
            char* otherTarget = *(char**)(byteOff + ((Struct_140f5d900_object*)object)->targets);  // src: GUESS (medium)
            char* myTarget = *(char**)(byteOff + (char*)this->targets);  // src: GUESS (medium)
            // both slots must be empty or both filled; a filled slot's target must pass the 0xE0 check
            if (myTarget) {
                if (!otherTarget || !(*(char (**)(char*))(*(char**)otherTarget + 0xE0))(otherTarget))
                    return 0;
            } else if (otherTarget) {
                return 0;
            }
            ++index;
        } while (index < this->numInterps);
    }
    return 1;
}

// sub_140f5da60  name: NiMultiTargetTransformController::DestructImpl  // src: GUESS (confidence: medium) (resets vtable, releases blend interpolator and targets, then tail-calls NiTimeController dtor; body )
// NiMultiTargetTransformController dtor: release +0x48 target, cleanup +0x50, base dtor tail-call.
void NiMultiTargetTransformController::DestructImpl() {
    SKD_FN(140f5da60);
    (*(void**)this) = NiMultiTargetTransformController_vftable;
    // +0x48 holds the blend interpolator; its refcount sits 8 bytes before the object
    NiBlendTransformInterpolator* blendInterp = this->blendInterps;  // src: GUESS (medium)
    if (blendInterp) {
        char* allocBase = (char*)blendInterp - 8;  // src: GUESS (low)
        if (*(long long*)allocBase) {
            blendInterp->__vecDelDtor(3);
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(allocBase, false);
        }
    }
    crt_NiFree((char*)this->targets);
    this->dtor();
}

// sub_140f5db00  name: NiMultiTargetTransformController::Update  // src: COMMONLIB (vtable slot 0x27: void Update(NiUpdateData& a_data) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f5db00 -- NiMultiTargetTransformController: evaluates each interpolator (a1+0x48, stride 0x48, vfunc +0x128
// = Update(this, time, target, NiQuatTransform*)) for every target (a1+0x50, count u16 @+0x58) whose flag bit 1
// (+0xF4) is set, and writes the valid parts of the resulting NiQuatTransform {trans[3], rot[4] (w,x,y,z), scale}
// into the target local transform: translate +0x6C, rotation matrix +0x48 (quaternion -> 3x3), scale +0x78 = |s|.
int NiMultiTargetTransformController::Update(float* time /* src: GUESS (medium) */) {
    SKD_FN(140f5db00);
    // flags bits 3+ hold the return value; bit 3 gates the whole update
    int ret /* src: GUESS (low) */ = *(unsigned char*)&this->flags >> 3;
    if (*(unsigned char*)&this->flags & 8) {
        QuatXform loc /* src: GUESS (medium) */;
        loc.t[0] = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
        loc.t[1] = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
        loc.t[2] = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
        memcpy(loc.q, g_NiQuaternion, 16);
        loc.s = kFloat_NegMax_copy4;
        int idx /* src: GUESS (medium) */ = 0;
        if (this->numInterps) {
            do {
                NiAVObject* target /* src: GUESS (medium) */ = ((NiAVObject**)this->targets)[idx];
                // target flag bit 1 (+0xF4) enables interpolation for this target
                if (target && (target->flags & 2)) {
                    NiInterpolator* interp /* src: GUESS (medium) */ = (NiInterpolator*)((Struct_140f5db00_blendInterps_el*)this->blendInterps)[idx].unk00;
                    // vfunc +0x128 is the interpolator evaluate; result is a validity flag
                    char valid /* src: GUESS (medium) */ = interp->Update1(*time, target, &loc);
                    if (valid) {
                        // -FLT_MAX marks a component the interpolator did not produce
                        if (loc.t[0] != -3.4028234663852886e+38f) {
                            NiAVObject* targetNode /* src: GUESS (medium) */ = ((NiAVObject**)this->targets)[idx];
                            targetNode->local.translate.x = loc.t[0];
                            targetNode->local.translate.y = loc.t[1];
                            targetNode->local.translate.z = loc.t[2];
                        }
                        if (loc.q[1] != -3.4028234663852886e+38f) {
                            float quatW = loc.q[0], q1 = loc.q[1], q2 = loc.q[2], q3 = loc.q[3];
                            float* rot /* src: GUESS (medium) */ = (float*)(((char**)this->targets)[idx] + 0x48);
                            float A1 = q1 * 2.0f, A2 = q2 * 2.0f, A3 = q3 * 2.0f;
                            float a = q1 * A1;
                            float b = quatW * A1;
                            float c = quatW * A2;
                            float d = q2 * A2;
                            float e = q1 * A2;
                            float f = q3 * A3;
                            float g = q1 * A3;
                            float h = quatW * A3;
                            float k = q2 * A3;
                            // quaternion -> 3x3 rotation matrix (row-major, stored at +0x48)
                            rot[0] = 1.0f - (f + d);
                            rot[3] = e + h;
                            rot[1] = e - h;
                            rot[6] = g - c;
                            rot[7] = k + b;
                            rot[2] = g + c;
                            rot[5] = k - b;
                            rot[4] = 1.0f - (f + a);
                            rot[8] = 1.0f - (d + a);
                        }
                        if (loc.s != -3.4028234663852886e+38f)
                            *(float*)(((char**)this->targets)[idx] + 0x78) = fabsf(loc.s);
                    }
                }
                ret = this->numInterps;
                ++idx;
            } while (idx < ret);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140f5de40  name: NiMultiTargetTransformController::GetInterpolatorIndex  // src: COMMONLIB (vtable slot 0x31: std::uint16_t GetInterpolatorIndex(const char* a_id) const override)
// Find index of name in table at obj+0x50 (count word at obj+0x58); returns 0xFFFF sentinel (global word) if absent.
unsigned short NiMultiTargetTransformController::GetInterpolatorIndex(const char* pcID /* name src: FO4_PDB */) {
    SKD_FN(140f5de40);
    unsigned short count;  // src: GUESS (high) numInterps
    unsigned short index;  // src: GUESS (high) loop index
    char** targetTable;  // src: GUESS (medium) this->targets viewed as char**
    char* target;  // src: GUESS (medium) entry in table
    unsigned char* entryName;  // src: GUESS (low) string pointer at target+0x10
    long long offset;  // src: GUESS (low) id relative to entryName
    int cur;  // src: GUESS (medium) current char
    int diff;  // src: GUESS (medium) char difference
    if (!pcID)
        return kInt16_65535;
    count = this->numInterps;
    index = 0;
    if (!count)
        return kInt16_65535;
    targetTable = (char**)this->targets;
    for (;;) {
        Struct_140f5de40_t* t = (Struct_140f5de40_t*)targetTable[index];  // src: GUESS (low)
        if (t) {
            entryName = (unsigned char*)t->entryName;
            offset = pcID - (char*)entryName;
            do {
                cur = entryName[offset];
                diff = *entryName - cur;
                if (diff)
                    break;
                ++entryName;
            } while (cur);
            if (!diff)
                break;
        }
        if (++index >= count)
            return kInt16_65535;
    }
    return index;  // src: GUESS (low)
}

// sub_140f5df30  name: NiMultiTargetTransformController::ResetTimeExtrema  // src: COMMONLIB (vtable slot 0x35: void ResetTimeExtrema() override)
// Scans blendInterps (+0x48, count in numInterps at +0x58) for min/max floats into loKeyTime/hiKeyTime; tail-calls sub_140f5f840 if max stays -FLT_MAX.
char NiMultiTargetTransformController::ResetTimeExtrema_140f5df30() {
    SKD_FN(140f5df30);
    char status = *(unsigned char*)&this->flags >> 5;  // src: GUESS (low) value returned when the scan is skipped
    if (!(*(unsigned char*)&this->flags & 0x20)) {
        uint16_t index = 0;  // src: GUESS (medium) loop index over blend interpolators
        unsigned maxBits = 0x7F7FFFFF;  // src: GUESS (high) bit pattern of FLT_MAX
        unsigned minBits = 0xFF7FFFFF;  // src: GUESS (high) bit pattern of -FLT_MAX
        float fltMax = *(float*)&maxBits;  // src: GUESS (high) FLT_MAX
        float fltNegMax = *(float*)&minBits;  // src: GUESS (high) -FLT_MAX
        float minTime = 0.0f;  // src: GUESS (medium) running min of per-interpolator low times
        *(unsigned*)&this->loKeyTime = maxBits;
        *(unsigned*)&this->hiKeyTime = minBits;
        if (!this->numInterps)
            goto L9;
        do {
            float hiTime = fltNegMax;  // src: GUESS (medium) per-interpolator max out-param
            float loTime = fltMax;  // src: GUESS (medium) per-interpolator min out-param
            char* interp = (char*)((Struct_140f5db00_blendInterps_el*)this->blendInterps)[(size_t)index].unk00;  // src: GUESS (medium) interpolator entry, 0x48 stride
            status = ((char (*)(void*, float*, float*))(*(NiInterpolator_vtbl**)interp)->GetActiveTimeRange)(interp, &loTime, &hiTime);
            minTime = this->loKeyTime;
            float loTimeCopy = loTime;  // src: GUESS (low) copy taken before the compare
            if (loTime < minTime) {
                this->loKeyTime = loTime;
                minTime = loTimeCopy;
            }
            if (hiTime > this->hiKeyTime)
                this->hiKeyTime = hiTime;
            ++index;
        } while (index < this->numInterps);
        if (minTime == fltMax) {
        L9:
            if (this->hiKeyTime == fltNegMax)
                return NiInterpController_ResetTimeExtrema(this);
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140f5e150  name: NiMultiTargetTransformController::CreatePoseInterpolator  // src: COMMONLIB (vtable slot 0x37: NiInterpolator* CreatePoseInterpolator(std::uint16_t a_index) override)
// sub_140f5e150: build a 7-float block from record fields and call sub_140f637d0 on a fresh 0x48-byte MM allocation.
NiInterpolator* NiMultiTargetTransformController::CreatePoseInterpolator(unsigned short index /* src: GUESS (medium) */) {
    SKD_FN(140f5e150);
    try {
        NiAVObject* record = this->targets[index];  // src: GUESS (medium)
        float rot[4];  // src: GUESS (medium)
        NiQuaternion_FromRotation(rot, (const float*)&(*(unsigned char(*)[36])(&record->local.rotate.entry[0])));
        float scale = record->local.scale;  // src: GUESS (low)
        float tx = record->local.translate.x;  // src: GUESS (low)
        float ty = record->local.translate.y;  // src: GUESS (low)
        float tz = record->local.translate.z;  // src: GUESS (low)
        __m128 rotVec = _mm_loadu_ps(rot);  // src: GUESS (medium)
        // one-time init of the memory manager slot; DAT_14369ac98 == 2 means already initialised
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        NiTransformInterpolator* block = (NiTransformInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
        if (!block)
            return nullptr;
        Blk blk;  // src: GUESS (medium)
        blk.a[0] = tx;
        blk.a[1] = ty;
        blk.a[2] = tz;
        _mm_storeu_ps(blk.q, rotVec);
        blk.d = scale;
        return block->Construct_140f637d0(&blk);
    } catch (...) {
        throw;
    }
}

// sub_140f5e280  name: NiMultiTargetTransformController::GuaranteeTimeRange  // src: COMMONLIB (vtable slot 0x3a: void GuaranteeTimeRange(float a_startTime, float a_endTime) override)
// Iterates the 0x48-byte element array at self->blendInterps (offset 0x48) and calls vfunc 0x198 on each element with (a, b).
void NiMultiTargetTransformController::GuaranteeTimeRange(float startTime /* src: GUESS (high) */, float endTime /* src: GUESS (high) */) {
    SKD_FN(140f5e280);
    for (uint16_t i = 0; i < this->numInterps; ++i) {  // src: GUESS (high)
        NiInterpolator* element = (NiInterpolator*)((Struct_140f5db00_blendInterps_el*)this->blendInterps)[i].unk00;  // src: GUESS (medium) 0x48-byte element, accessed by byte offset
        // vfunc 0x198 is slot 0x33 of the element's vtable; the element type is not in the shown headers
        element->GuaranteeTimeRange(startTime, endTime);
    }
}

// sub_140f5e300  name: NiMultiTargetTransformController::TargetIsRequiredType  // src: COMMONLIB (vtable slot 0x2e: bool TargetIsRequiredType() const override)
// sub_140f5e300: returns 1 if the list from this->obj->vslot[0x10]() reaches DAT_14331c4a8, else 0.
bool NiMultiTargetTransformController::TargetIsRequiredType() {
    SKD_FN(140f5e300);
    NiObjectNET* target = this->target;
    if (!target)
        return 0;
    Struct_140f5e300_rtti* rtti = (Struct_140f5e300_rtti*)target->GetRTTI();  // src: GUESS (medium) (vtable slot 0x02 GetRTTI)
    if (!rtti)
        return 0;
    while ((char*)rtti != NiAVObject_ms_RTTI) {
        rtti = rtti->next;  // src: GUESS (low) (parent RTTI pointer at +8)
        if (!rtti)
            return 0;
    }
    return 1;
}

// sub_140f5e350  name: NiMultiTargetTransformController::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
long long NiMultiTargetTransformController::ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f5e350);
    NiMultiTargetTransformController* const self_ = this;
    NiMultiTargetTransformController* self = this;
    NiCloningProcess* cloneMap = kCloning;  // src: GUESS (medium) (clone map passed as the cloning process)
    unsigned hash1;
    unsigned hash2;
    unsigned long long found = 0;  // src: GUESS (low) (clone-map hit for the controller itself)
    long long result;
    this->NiTimeController::ProcessClone((unsigned long long)kCloning);
    BSCRC32_CRC_8Bytes(&hash1, (unsigned long long)this);
    unsigned long long buckets = (unsigned long long)cloneMap->cloneMap.entries;  // src: GUESS (medium) (clone map bucket array)
    if (buckets) {
        Struct_140f5e350_node* node = &((Struct_140f5e350_node*)buckets)[(hash1 & (unsigned)(cloneMap->cloneMap.capacity - 1))];
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = node->next;
                if ((unsigned long long*)node == (unsigned long long*)cloneMap->cloneMap.sentinel)
                    goto LABEL_7;
            }
            found = node->clone;
        }
    }
LABEL_7:
    NiMultiTargetTransformController* outerFound = (NiMultiTargetTransformController*)found;  // src: GUESS (low)
    for (unsigned short i = 0; i < self_->numInterps; ++i) {
        NiObject* blendInterp = (NiObject*)((Struct_140f5db00_blendInterps_el*)self_->blendInterps)[i].unk00;  // src: GUESS (medium) (per-target blend interpolator, 0x48 stride)
        blendInterp->ProcessClone((long long)kCloning);
        result = (long long)self_->targets;
        unsigned long long srcObj = ((unsigned long long*)result)[i];  // src: GUESS (medium) (original target at index i)
        if (srcObj) {
            BSCRC32_CRC_8Bytes(&hash2, srcObj);
            unsigned char hit = 0;  // src: GUESS (medium) (set when the target was found in the clone map)
            unsigned long long buckets2 = (unsigned long long)cloneMap->cloneMap.entries;
            if (buckets2) {
                Struct_140f5e350_node* node2 = &((Struct_140f5e350_node*)buckets2)[(hash2 & (unsigned)(cloneMap->cloneMap.capacity - 1))];
                if (node2->next) {
                    while (node2->key != srcObj) {
                        node2 = node2->next;
                        if ((unsigned long long*)node2 == (unsigned long long*)cloneMap->cloneMap.sentinel)
                            goto LABEL_15;
                    }
                    found = node2->clone;
                    hit = 1;
                }
            }
        LABEL_15:
            result = (long long)outerFound->targets;
            unsigned long long newTarget = 0;  // src: GUESS (medium) (cloned target or null)
            if (hit)
                newTarget = found;
            ((unsigned long long*)result)[i] = newTarget;
        }
    }
    return result;
}

// sub_140f5e550  name: NiMultiTargetTransformController::AllocateStorage  // src: FO4_PDB (order: between 140f5e490 and 140f5e740; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 301, here 279)
// Initializes a count-indexed 0x48-byte entry table plus a zeroed pointer table on the object (sub_140f5e550).
void NiMultiTargetTransformController::AllocateStorage(unsigned short numInterps /* src: GUESS (high) */) {
    SKD_FN(140f5e550);
    this->numInterps = numInterps;
    if (numInterps) {
        unsigned long long count = numInterps;  // src: GUESS (medium)
        u64 hi;  // src: GUESS (medium)
        unsigned long long lo = _umul128(0x48ULL, count, &hi);  // src: GUESS (medium)
        u64 entryBytes = hi ? ~0ULL : lo;  // src: GUESS (medium)
        unsigned long long allocBytes = entryBytes + 8;  // src: GUESS (medium)
        if (allocBytes < entryBytes) allocBytes = ~0ULL;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140f5e550_entryBlock* entryBlock = (Struct_140f5e550_entryBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, 0);  // src: GUESS (low)
        unsigned long long byteOffset = 0;  // src: GUESS (medium)
        NiBlendTransformInterpolator* entries;  // src: GUESS (medium)
        if (entryBlock) {
            entryBlock->count = count;
            entries = (NiBlendTransformInterpolator*)&entryBlock->entries;
            EHVectorConstructorIterator(entries, 0x48, count, NiBlendTransformInterpolator_ctor_67ea0, NiBlendInterpolator_dtor_5e730);
        } else {
            entries = 0;
        }
        this->blendInterps = entries;
        u64 remaining = count;  // src: GUESS (medium)
        do {
            _InterlockedIncrement((volatile long*)&((Struct_140f5e550_blendInterps*)((char*)this->blendInterps + byteOffset))->refCount[0]);
            byteOffset += 0x48;
            --remaining;
        } while (remaining);
        NiAVObject** targetTable = (NiAVObject**)crt_NiMalloc(8 * count);  // src: GUESS (medium)
        this->targets = targetTable;
        crt_memset(targetTable, 0, 8 * count);
    }
}

// sub_140f5d9a0  name: NiMultiTargetTransformController::CreateObject  // src: FO4_PDB (NiMultiTargetTransformController::CreateObject, obj order: same position between paired neighbours, sim 0.79)
// Allocates and constructs an NiMultiTargetTransformController (0x60 bytes) under the TLS tag-0x3f scope guard; returns null on allocation failure.
// static
NiMultiTargetTransformController* NiMultiTargetTransformController::CreateObject() {
    SKD_FN(140f5d9a0);
    int* tag = (int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
    TagScope_140f5d9a0 g(tag);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiMultiTargetTransformController* ctrl =  // src: GUESS (medium)
        (NiMultiTargetTransformController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);
    if (ctrl) {
        ctrl->Construct();  // src: GUESS (low)
        (*(void**)ctrl) = NiMultiTargetTransformController_vftable;
        ctrl->blendInterps = 0;
        ctrl->targets = 0;
        ctrl->numInterps = 0;
    }
    return ctrl;  // src: GUESS (low)
}

// sub_140f5de10  name: NiMultiTargetTransformController::GetInterpolatorCount  // src: COMMONLIB (vtable slot 0x2f)
unsigned short NiMultiTargetTransformController::GetInterpolatorCount() {
    SKD_FN(140f5de10);
    return this->numInterps;
}

// sub_140f5dec0  name: NiMultiTargetTransformController::GetInterpolatorIndexFx  // src: COMMONLIB (NiMultiTargetTransformController::GetInterpolatorIndexFx, vtable slot 0x32)
// sub_140f5dec0: the index of the target node whose name is `id` (same pooled string), or the invalid index.
// Virtual (slot 50 of NiMultiTargetTransformController, vtable 141a52718); used when animation sequences bind their
// interpolators to the targets of a multi-target controller (actor / creature animation set-up).
unsigned short NiMultiTargetTransformController::GetInterpolatorIndexFx_140f5dec0(const clib::BSFixedString* id) {
    SKD_FN(140f5dec0);
    unsigned short count = this->numInterps;
    for (unsigned short index = 0; index < count; ++index) {
        NiAVObject* target = this->targets[index];
        if (target != nullptr && target->name.data == id->data)
            return index;
    }
    return kInt16_65535;
}
