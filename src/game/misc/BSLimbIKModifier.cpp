// BSLimbIKModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLimbIKModifier.h
#include "polymorphic_object.h"
#include "types/hkLifoAllocator.h"
#include "types/BSILimbIKModifierSingleton.h"
#include "types/hkbCharacter.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbContext.h"
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140bb8930.h"
#include "types/BSLimbIKModifier.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_140a9f6c0_a1_el.h"
#include "types/hkbCharacterSetup.h"

namespace {
// Struct_140bb8930_out: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140bb8930_out {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0xC];
    short modelTransformOffset;  // 14  src: GUESS (low)
    unsigned char _pad_16[0x1C];
    short boneCount;                        // 32  src: GUESS (medium)
    short poseOffset;                        // 34  src: GUESS (medium)
};
}

namespace {
// Struct_hkLifoAllocator_cur_el_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkLifoAllocator_cur_el_3 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140bb8930_model_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bb8930_model_el {
    unsigned char boneTransform[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140bb8930_local: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140bb8930_local {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140bb8930_local_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bb8930_local_el {
    unsigned char boneTransform[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140bb87f0_Mark_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bb87f0_Mark_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_140bb87f0_Mark_cur) == 0x18, "Struct_140bb87f0_Mark_cur layout");
}

namespace {
// Struct_140bb87f0_Mark_m: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140bb87f0_Mark_m {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140bb87f0_Mark_m) == 0x20, "Struct_140bb87f0_Mark_m layout");
}

namespace {
// Struct_140bb8930_skel: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb8930_skel {
    unsigned char _pad_0[0x18];
    char* parentIndices;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb8930_skel) == 0x20, "Struct_140bb8930_skel layout");
}

namespace {
// Struct_140bb8930_mb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb8930_mb {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb8930_mb) == 0x28, "Struct_140bb8930_mb layout");
}

namespace {
// Struct_140bb8930_lx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb8930_lx {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb8930_lx) == 0x18, "Struct_140bb8930_lx layout");
}

// Opaque_140bb8880_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb8880_ctx;

namespace {
// Struct_140bb88d0_tls_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb88d0_tls_ctx {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb88d0_tls_ctx) == 0x60, "Struct_140bb88d0_tls_ctx layout");
}

namespace {
// Struct_140bb8930_lp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb8930_lp {
    void* transforms;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb8930_lp) == 0x8, "Struct_140bb8930_lp layout");
}

namespace {
// Struct_140bb8930_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb8930_t {
    unsigned char _pad_0[0x10];
    int slabSize;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* cursor;                        // 18  src: GUESS (medium)
    void* slabEnd;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb8930_t) == 0x28, "Struct_140bb8930_t layout");
}
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a046e8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" void hkStringPtr_printf(void*, void*);  // 140aa7870
extern "C" char DAT_141a047d0[];
extern "C" char DAT_141a04820[];
extern "C" unsigned int DAT_14325a844;
extern "C" void* BSLimbIKModifier_ctor_b9aa0(void* obj, BSLimbIKModifier* mod);  // 140bb9aa0
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a047b0[];
extern "C" char DAT_1419c09c0[];
extern "C" char* DAT_1432664f8;
extern "C" char* DAT_1420bce08;
extern "C" char DAT_141a04870[];
extern "C" char DAT_141a04880[];
extern "C" char DAT_1419ba810[];
extern "C" char DAT_141921700[];
extern "C" char DAT_1418ea790[];
extern "C" char DAT_1419ba520[];
extern "C" char DAT_1419ba680[];
extern "C" char DAT_1418ea7a0[];
extern "C" char DAT_141864da0[];
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int size);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, void* p, int size);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void* hkaPose_accessUnsyncedPoseLocalSpace(void* pose);  // 140aa00d0
extern "C" void* hkbGeneratorOutputUtils_getPoseLocalSpace(long long* out, void* skel, void* data);  // 140ad87b0
extern "C" __m128* hkaPose_calculateBoneModelSpace(void* pose, int bone);  // 140aa0650
extern "C" void hkVector4_setTransformedPos_a7390(__m128* o, const void* xf, const __m128* v);  // 140aa7390
extern "C" void hkQuaternion_RotatePointAboutAxis(__m128* o, const void* xf, const __m128* v);  // 140aa7430
extern "C" __m128* hkbContext_getWorldUpWS(void* ctx);  // 140acaea0
extern "C" float BSLimbIKModifier_ComputeClampedWeight(float a, float b);  // 140bbea80
extern "C" bool* hkaSkeletonUtils_getBoneChain(bool* ok, void* skel, short from, short to, void* out);  // 140bf2560
extern "C" void hkQuaternion_setAxisAngle(__m128* out, const __m128* axis, float angle);  // 140aa46d0
extern "C" char* hkaPose_accessBoneLocalSpace(void* pose, int bone);  // 140a9f6c0
extern "C" void* hkaPose_getSyncedPoseLocalSpace(void* pose);  // 140a9f0e0
extern "C" void hkString_memCpy(void* dst, const void* src, int bytes);  // 140aa5f70
extern "C" void hkbGeneratorOutput_setAllPoseBonesValid(long long* out);  // 140ad84b0
extern "C" long long hkaPose_dtor(void* pose);  // 140ad6f80
namespace {
struct Pose {  // hkaPose (retail rbp-0x30)
    void* skel;                         // +0x00
    char* local;                        // +0x08 hkQsTransform[n]
    int ls;
    unsigned lc;
    char* model;  // +0x18
    int ms;
    unsigned mc;
    unsigned* flags;  // +0x28
    int fs;
    unsigned fc;
    short sync;  // +0x38 (two bools)
    char pad3a[6];
    char* floats;  // +0x40
    int fls;
    unsigned flc;
};
static_assert(sizeof(Pose) == 0x50, "pose");

static __forceinline char* Lifo() { return (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter); }

static __forceinline void LifoFree(void* mem, int sz) {
    char* t = Lifo();
    int al = (sz + 0xf) & ~0xf;
    if (sz > ((hkLifoAllocator*)t)->slabSize || (char*)mem + al != (char*)((hkLifoAllocator*)t)->cur || ((hkLifoAllocator*)t)->firstNonLifoEnd == mem)
        hkLifoAllocator_slowBlockFree(t, mem, al);
    else
        ((hkLifoAllocator*)t)->cur = mem;
}

struct Arr16 {  // hkLocalArray<hkVector4> sized to n
    __m128* data;
    int size;
    unsigned cap;
    void* mem;
    int n;
    __forceinline void Init(int cnt) {
        data = 0;
        size = 0;
        cap = 0x80000000;
        n = cnt;
        void* m;
        if (cnt) {
            char* t = Lifo();
            m = ((hkLifoAllocator*)t)->cur;
            int sz = ((cnt << 4) + 0x7f) & ~0x7f;
            char* end = (char*)m + sz;
            if (sz > ((hkLifoAllocator*)t)->slabSize || end > (char*)((hkLifoAllocator*)t)->end)
                m = hkLifoAllocator_allocateFromNewSlab(t, sz);
            else
                ((hkLifoAllocator*)t)->cur = end;
        } else {
            m = 0;
        }
        data = (__m128*)m;
        mem = m;
        cap = (unsigned)cnt | 0x80000000;
        int c = cap & 0x3fffffff;
        if (c < cnt)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, this, (cnt < 2 * c) ? 2 * c : cnt, 0x10);
        size = cnt;
    }
    __forceinline void Free() {
        if ((void*)data == mem)
            size = 0;
        LifoFree(mem, ((n << 4) + 0x7f) & ~0x7f);
        size = 0;
        if ((int)cap >= 0)
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(data, (cap & 0x3fffffff) << 4);
        data = 0;
        cap = 0x80000000;
    }
};

struct ShortList {  // hkArray<hkInt16>
    short* data;
    int size;
    int cap;
};

static __forceinline void Mark(char* s) {
    Struct_140bb87f0_Mark_m* m = (Struct_140bb87f0_Mark_m*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bb87f0_Mark_cur* cur = (Struct_140bb87f0_Mark_cur*)m->unk08;
    if ((char*)cur < m->unk18) {
        *(char**)cur = s;
        cur->unk08 = __rdtsc();
        *(char**)&m->unk08 = (char*)cur->unk10;
    }
}

#define SH(v, i) _mm_shuffle_ps((v), (v), (i))
static __forceinline __m128 SetXYZ(__m128 xyz, __m128 w) { return _mm_shuffle_ps(xyz, _mm_unpackhi_ps(xyz, w), 0xc4); }
static __forceinline float Sum3(__m128 p) { return SH(p, 0xaa).m128_f32[0] + (SH(p, 0x55).m128_f32[0] + p.m128_f32[0]); }
// rsqrt + one Newton step, 0 for a zero length (retail's normalize)
static __forceinline __m128 InvLenSplat(float l2v, float half, float three) {
    __m128 l2 = _mm_set_ss(l2v);
    __m128 z = _mm_cmpeq_ss(l2, _mm_setzero_ps());
    float r = _mm_cvtss_f32(_mm_rsqrt_ss(l2));
    float t = (half * r) * (three - (l2v * r) * r);
    __m128 s = _mm_andnot_ps(z, _mm_set_ss(t));
    return SH(s, 0);
}
static __forceinline __m128 Ld(const char* p) { return *(const __m128*)p; }

static __forceinline __m128* ModelXf(Pose* pose, int b) {
    if (pose->flags[b] & 2)
        return hkaPose_calculateBoneModelSpace(pose, b);
    return (__m128*)&((Struct_140a9f6c0_a1_el*)pose->model)[(long long)b];
}
}
struct Obj;
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
namespace {
// Struct_140bb9aa0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb9aa0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    unsigned char enable;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    unsigned int limitAngleDegrees;                 // 50  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned int currentAngle;                 // 54  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned short startBoneIndex;               // 58  src: GUESS (medium)
    unsigned short endBoneIndex;               // 5A  src: GUESS (medium)
    unsigned int gain;                 // 5C  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned int boneRadius;                 // 60  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned int castOffset;                 // 64  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned int timeStep;                 // 68  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned char _pad_6C[0x4];
    unsigned long long skeletonMemory;  // 70  // src: FO4_PDB (confidence: medium) (BSLimbIKModifier::m_pSkeletonMemory)
};
static_assert(sizeof(Struct_140bb9aa0_self) == 0x78, "Struct_140bb9aa0_self layout");
}
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
// BSLimbIKModifier ctor: init hkbNode base fields, sub-object at +0x38, then BSLimbIKModifier fields/vtable.
namespace {
// Struct_140bb8750_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb8750_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndFlags;                 // 08  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned char _pad_C[0x4];
    unsigned long long variableBindingSet;           // 10  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned long long cachedBindables;           // 18  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char areBindablesCached;                // 28  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned char _pad_29[0x7];
    unsigned long long userData;           // 30  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned char name[0x8];           // 38  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned short id;               // 40  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned char cloneState;                // 42  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned char _pad_43[0x5];
    unsigned char enable;  // 48  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned char _pad_49[0x7];
    unsigned long long limitAngleDegrees;           // 50  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned short startBoneIndex;               // 58  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned short endBoneIndex;               // 5A  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned int gain;                 // 5C  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned int boneRadius;                 // 60  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned char castOffset[0x8];           // 64  src: GUESS (low) (field of BSLimbIKModifier)
    unsigned char _pad_6C[0x4];
    unsigned long long skeletonMemory;  // 70  src: GUESS (low) (field of BSLimbIKModifier)
};
static_assert(sizeof(Struct_140bb8750_self) == 0x78, "Struct_140bb8750_self layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(void* subObject /* src: GUESS (low) */);  // 140aa76c0

// sub_140bb87f0  name: BSLimbIKModifier::BSLimbIKModifier  // src: LE_MAP (??0BSLimbIKModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 6.7)
// sub_140bb87f0: BSLimbIKModifier ctor (hkbNode base init, fields, final vtable); returns this.
BSLimbIKModifier* BSLimbIKModifier::Construct() {
    SKD_FN(140bb87f0);
    BSLimbIKModifier* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSLimbIKModifier)
    // Zero the base-class fields first, then install the base vtable.
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000u;  // initial flag word: only the top bit set
    this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);  // src: GUESS (low)
    this->skeletonMemory = 0;
    this->id = 0xFFFF;  // sentinel: no limb index assigned
    // Final vtable for the derived class.
    *(void**)self = BSLimbIKModifier_vftable;
    return self;  // src: GUESS (low)
}

// sub_140bb8880  name: BSLimbIKModifier::isValid  // src: LE_MAP (?isValid@BSLimbIKModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSLimbIKModifier)
char BSLimbIKModifier::isValid(Opaque_140bb8880_ctx* ctx /* src: GUESS (low) */) {
    SKD_FN(140bb8880);
    if (this->startBoneIndex != 0xFFFF) {
        if (this->endBoneIndex != 0xFFFF)
            return 1;
        hkStringPtr_printf(ctx, str_TheBSLimbIKModifierRequiresThatTheEndBoneHas);
        return 0;
    }
    hkStringPtr_printf(ctx, str_TheBSLimbIKModifierRequiresThatTheStartBone);
    return 0;
}

// sub_140bb88d0  name: BSLimbIKModifier::cloneNode  // src: LE_MAP (?cloneNode@BSLimbIKModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSLimbIKModifier)
// sub_140bb88d0: TLS-fetch context, vcall alloc(0x78) on +0x58 member, store tag word, tail-call sub_140bb9aa0.
void* BSLimbIKModifier::Clone() {
    SKD_FN(140bb88d0);
    hkMemoryRouter* tls_ctx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    // Per-thread context holds the allocator object at +0x58.
    hkMemoryAllocator* obj = tls_ctx->heap;  // src: GUESS (low)
    BSLimbIKModifier* allocated = (BSLimbIKModifier*)obj->blockAlloc(0x78);  // src: GUESS (medium)
    // Tag word lives at +0x08 of the new object (BSLimbIKModifier::unk08).
    allocated->memSizeAndFlags = 0x78;
    return BSLimbIKModifier_ctor_b9aa0(allocated, this);
}

// sub_140bb8930  name: BSLimbIKModifier::modify_140bb8930  // src: EXE (hkMonitorStream timer string "TtBSLimbIKModifier" at 0x141a047b0 opens this function; modify = the hkbModifier slot it fills)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bb8930 -- (this, hkbContext* ctx, hkbGeneratorOutput* out). Limb ground IK: for the chain bones
// +0x58..+0x5a of the pose in `out` (needs a raycast interface DAT_1432664f8 and the bone count from the output
// tracks): build an hkaPose on the LIFO stack, take each chain bone's model position into world space (arr1), add
// the height offset +0x64*gain (arr2) and subtract the character velocity * (gain*(+0x60) + gain*(+0x64)) (arr3);
// cast arr2 -> arr3 through the interface (vf+0x10 begin over the min/max box, vf+0x18 per ray) and keep the bone
// with the deepest ground penetration. The angle between the root->hit and root->target directions (acos, clamped
// to +0x50 degrees) is smoothed into +0x54 (sub_140bbea80(+0x5c, +0x68)); the chain from +0x58 is then rotated
// bone by bone about the parent-relative -X axis by +0x54 / chain length (hkaPose local-space access, model->local
// conversion inlined) and the local pose is copied back into the output (sub_140aa5f70 + sub_140ad84b0).
void BSLimbIKModifier::modify_140bb8930(hkbContext* ctx /* src: FO4_PDB */ /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    SKD_FN(140bb8930);
    int nb = (((Struct_140bb8930_out*)(*out))->unk04 > 2) ? (int)((Struct_140bb8930_out*)(*out))->boneCount : 0;
    Struct_140bb8930* skel = (Struct_140bb8930*)*(char**)&ctx->character->setup->animationSkeleton;
    Mark(str_TtBSLimbIKModifier);
    if (skel && nb > 0 && *(short*)&this->startBoneIndex >= 0 && *(short*)&this->endBoneIndex >= 0 &&
        ((short)this->startBoneIndex < nb || (short)this->endBoneIndex < nb) && BSILimbIKModifierSingleton_pInstanceS) {
        // hkaPose storage on the LIFO stack
        int bytes = ((((skel->boneCount + 3) & ~3) * 0x19 + ((skel->floatSlotCount + 3) & ~3)) * 4 + 0xf) & ~0xf;
        Struct_140bb8930_t* t = (Struct_140bb8930_t*)Lifo();
        int psz = (bytes + 0x7f) & ~0x7f;
        char* pmem = (char*)t->cursor;
        char* pend = pmem + psz;
        if (psz > t->slabSize || pend > (char*)t->slabEnd)
            pmem = (char*)hkLifoAllocator_allocateFromNewSlab(t, psz);
        else
            t->cursor = pend;
        Pose pose;
        long long nbl = skel->boneCount;
        unsigned nbc = (unsigned)skel->boneCount | 0x80000000;
        pose.skel = skel;
        pose.local = pmem;
        pose.ls = nbl;
        pose.lc = nbc;
        pose.ms = nbl;
        pose.mc = nbc;
        pose.fs = nbl;
        pose.fc = nbc;
        pose.model = (char*)&((Struct_hkLifoAllocator_cur_el_3*)pmem)[nbl];
        pose.flags = (unsigned*)&((Struct_140bb8930_model_el*)pose.model)[nbl];
        pose.sync = 0;
        pose.floats = (char*)&((unsigned int*)pose.flags)[nbl];
        pose.fls = skel->floatSlotCount;
        pose.flc = ((unsigned)(pose.fls + 3) & 0x7ffffffc) | 0x80000000;
        hkbGeneratorOutputUtils_getPoseLocalSpace(out, skel, *(void**)hkaPose_accessUnsyncedPoseLocalSpace(&pose));

        float gain = 1.0f;
        if (BSILimbIKModifierSingleton_pInstanceS)
            gain = ((BSILimbIKModifierSingleton*)BSILimbIKModifierSingleton_pInstanceS)->GetConversionScaleImpl();
        int cnt = (int)(short)this->endBoneIndex - (int)(short)this->startBoneIndex + 1;
        float h = gain * this->castOffset;
        float vs = gain * this->boneRadius + h;
        Arr16 bonePos, rayStart, rayEnd;  // world bone position / +height (ray start) / -velocity (ray end)
        bonePos.Init(cnt);
        rayStart.Init(cnt);
        rayEnd.Init(cnt);
        alignas(16) __m128 bmin = Ld(kVec4_3p40282e38_3p40282e38_3p40282e38_0);
        alignas(16) __m128 bmax = Ld(kVec4_Neg3p40282e38_Neg3p40282e38_Neg3p40282e38_0);
        {
            short j = 0;
            __m128 vsv = _mm_set1_ps(vs);
            for (short i = this->startBoneIndex; i <= (short)this->endBoneIndex; ++i, ++j) {
                __m128* mx = ModelXf(&pose, i);
                long long o = j;
                bonePos.data[o] = SetXYZ(mx[0], bonePos.data[o]);
                hkVector4_setTransformedPos_a7390(&bonePos.data[o], (char*)*out + ((Struct_140bb8930_out*)(*out))->modelTransformOffset, &bonePos.data[o]);
                rayStart.data[o] = SetXYZ(bonePos.data[o], rayStart.data[o]);
                rayStart.data[o].m128_f32[2] = h + rayStart.data[o].m128_f32[2];
                rayEnd.data[o] = SetXYZ(rayStart.data[o], rayEnd.data[o]);
                __m128* vel = hkbContext_getWorldUpWS(ctx);
                rayEnd.data[o] = _mm_sub_ps(rayEnd.data[o], _mm_mul_ps(*vel, vsv));
                bmax = _mm_max_ps(bmax, rayStart.data[o]);
                bmin = _mm_min_ps(bmin, rayEnd.data[o]);
            }
        }
        void* handle = 0;
        if (BSILimbIKModifierSingleton_pInstanceS) {
            bool pickStatus;
            if (*((bool* (*)(char*, bool*, void**, void*, __m128*, __m128*))(*(const BSILimbIKModifierSingleton_vtbl**)BSILimbIKModifierSingleton_pInstanceS)->ConstructPickCacheImpl)(BSILimbIKModifierSingleton_pInstanceS, &pickStatus, &handle, ctx, &bmin, &bmax)) {
                float best = -3.40282e+38f;  // 0xff7fffee
                short bestBone = -1;
                alignas(16) __m128 bestTo, bestHit;
                {
                    short j = 0;
                    for (short i = this->startBoneIndex; i <= (short)this->endBoneIndex; ++i, ++j) {
                        long long o = j;
                        float frac;
                        *(unsigned*)&frac = 0x7f7fffee;
                        if (BSILimbIKModifierSingleton_pInstanceS) {
                            bool castStatus;
                            alignas(16) __m128 hitOut;
                            if (*((bool* (*)(char*, bool*, void*, __m128*, __m128*, float*, __m128*))(*(const BSILimbIKModifierSingleton_vtbl**)BSILimbIKModifierSingleton_pInstanceS)->CastRayImpl)(BSILimbIKModifierSingleton_pInstanceS, &castStatus, handle, &rayStart.data[o], &rayEnd.data[o], &frac, &hitOut)) {
                                float hz = rayStart.data[o].m128_f32[2] - frac * vs;
                                float pen = hz - rayEnd.data[o].m128_f32[2];
                                if (pen > best) {
                                    bestTo = rayEnd.data[o];
                                    bestBone = i;
                                    best = pen;
                                    bestHit = _mm_set_ps(0.0f, hz, bonePos.data[o].m128_f32[1], bonePos.data[o].m128_f32[0]);
                                }
                            }
                        }
                    }
                }
                float angle = 0.0f;
                bool run;
                if (bestBone != -1) {
                    __m128* root = ModelXf(&pose, (short)this->startBoneIndex);
                    alignas(16) __m128 to, hit;
                    hkQuaternion_RotatePointAboutAxis(&to, (char*)*out + ((Struct_140bb8930_out*)(*out))->modelTransformOffset, &bestTo);
                    hkQuaternion_RotatePointAboutAxis(&hit, (char*)*out + ((Struct_140bb8930_out*)(*out))->modelTransformOffset, &bestHit);
                    __m128 targetDir = _mm_sub_ps(to, root[0]);
                    __m128 targetUnit = _mm_mul_ps(InvLenSplat(Sum3(_mm_mul_ps(targetDir, targetDir)), 0.5f, 3.0f), targetDir);
                    __m128 hitDir = _mm_sub_ps(hit, root[0]);
                    __m128 p = _mm_mul_ps(_mm_mul_ps(InvLenSplat(Sum3(_mm_mul_ps(hitDir, hitDir)), 0.5f, 3.0f), hitDir), targetUnit);
                    float dot = Sum3(p);
                    float ac;
                    if (fabsf(dot) < 1.0f)
                        ac = acosf(dot);
                    else if (dot > 0.0f)
                        ac = 0.0f;
                    else
                        ac = 3.1415927f;
                    float lim = this->limitAngleDegrees * 0.017453292f;
                    angle = (lim < ac) ? lim : ac;
                    run = angle != 0.0f || this->currentAngle != 0.0f;
                } else {
                    run = this->currentAngle != 0.0f;
                }
                if (run) {
                    float cur = this->currentAngle;
                    float k = BSLimbIKModifier_ComputeClampedWeight(this->gain, this->timeStep);
                    float nv = k * (angle - cur) + cur;
                    this->currentAngle = nv;
                    if (angle == 0.0f && fabsf(nv) < 0.01f)
                        this->currentAngle = 0.0f;
                    ShortList chain;
                    chain.data = 0;
                    chain.size = 0;
                    chain.cap = 0x80000000;
                    bool chainStatus;
                    if (*hkaSkeletonUtils_getBoneChain(&chainStatus, skel, this->startBoneIndex, this->startBoneIndex, &chain)) {
                        long long cn = chain.size;
                        __m128 q = Ld(kVec4_0_0_0_1_copy3);
                        int par = ((short*)skel->unk18)[(long long)(short)this->startBoneIndex];
                        if (par != -1)
                            q = ModelXf(&pose, par)[1];
                        float step = this->currentAngle / (float)(int)cn;
                        const __m128 X = Ld(kVec4_Neg1_0_0_0);
                        for (s64 chainIndex = 0; chainIndex < cn; ++chainIndex) {
                            // axis = 2 * rotate(conj(q), X), normalised
                            __m128 qc = _mm_xor_ps(q, Ld(kMask_SSS0));
                            __m128 qw = SH(qc, 0xff);
                            __m128 dq = _mm_mul_ps(_mm_set1_ps(Sum3(_mm_mul_ps(qc, X))), qc);
                            __m128 cr = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(SH(qc, 0xc9), SH(X, 0xd2)),
                                                              _mm_mul_ps(SH(qc, 0xd2), SH(X, 0xc9))),
                                                   qw);
                            __m128 ax = _mm_add_ps(cr, _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(qw, qw), Ld(kVec4_Neg0p5)), X),
                                                                  dq));
                            ax = _mm_add_ps(ax, ax);
                            alignas(16) __m128 axis = _mm_mul_ps(ax, InvLenSplat(Sum3(_mm_mul_ps(ax, ax)), 0.5f, 3.0f));
                            alignas(16) __m128 rq;
                            hkQuaternion_setAxisAngle(&rq, &axis, step);
                            int b = chain.data[chainIndex];
                            Struct_140bb8930_lx* lx;
                            if (pose.flags[b] & 1) {
                                long long ob = (long long)b * 0x30;
                                Struct_140bb8930_mb* mb = (Struct_140bb8930_mb*)(pose.model + ob);
                                short pb = ((short*)(((Struct_140bb8930_skel*)pose.skel)->parentIndices))[(long long)b];
                                if (pb == -1) {
                                    *(__m128*)(pose.local + ob) = *(__m128*)(mb);
                                    *(__m128*)&((Struct_140bb8930_local*)((char*)pose.local + ob))->rotation[0] = *(__m128*)mb->rotation;
                                    *(__m128*)&((Struct_140bb8930_local*)((char*)pose.local + ob))->scale[0] = *(__m128*)mb->scale;
                                } else {
                                    __m128* pm = ModelXf(&pose, pb);
                                    __m128 T = pm[0], Q = pm[1];
                                    __m128 Qw = SH(Q, 0xff);
                                    __m128 qi = _mm_xor_ps(Q, Ld(kMask_SSS0));
                                    __m128 qizxy = SH(qi, 0xd2), qiyzx = SH(qi, 0xc9);
                                    __m128 qiw = SH(qi, 0xff);
                                    // rotate(Q, T) * 2, negated
                                    __m128 c = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(SH(T, 0xc9), SH(Q, 0xd2)),
                                                                     _mm_mul_ps(SH(T, 0xd2), SH(Q, 0xc9))),
                                                          Qw);
                                    __m128 S = SetXYZ(pm[2], Ld(kVec4_1_copy3));
                                    __m128 rc = _mm_rcp_ps(S);
                                    __m128 e = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(Qw, Qw), Ld(kVec4_Neg0p5)), T),
                                                          _mm_mul_ps(_mm_set1_ps(Sum3(_mm_mul_ps(T, Q))), Q));
                                    __m128 inv = _mm_and_ps(_mm_sub_ps(_mm_add_ps(rc, rc), _mm_mul_ps(_mm_mul_ps(rc, S), rc)),
                                                            Ld(kMask_FFF0));
                                    __m128 nt = _mm_add_ps(c, e);
                                    nt = _mm_xor_ps(_mm_add_ps(nt, nt), Ld(kMask_AllS));
                                    // rotate(conj Q, T_bone) * 2 + nt
                                    __m128 T2 = *(__m128*)(mb);
                                    __m128 conjRotated = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(SH(T2, 0xd2), qiyzx), _mm_mul_ps(SH(T2, 0xc9), qizxy)),
                                                           qiw);
                                    __m128 parallelTerm = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(qiw, qiw), Ld(kVec4_Neg0p5)), T2),
                                                           _mm_mul_ps(_mm_set1_ps(Sum3(_mm_mul_ps(qi, T2))), qi));
                                    __m128 lt = _mm_add_ps(conjRotated, parallelTerm);
                                    *(__m128*)(pose.local + ob) = _mm_add_ps(_mm_add_ps(lt, lt), nt);
                                    // conj(Q) * Q_bone
                                    __m128 Q2 = *(__m128*)mb->rotation;
                                    __m128 pr = _mm_mul_ps(qi, Q2);
                                    __m128 v = _mm_sub_ps(_mm_mul_ps(SH(Q2, 0xd2), qiyzx), _mm_mul_ps(SH(Q2, 0xc9), qizxy));
                                    v = _mm_add_ps(v, _mm_mul_ps(Q2, qiw));
                                    v = _mm_add_ps(v, _mm_mul_ps(qi, SH(Q2, 0xff)));
                                    __m128 w = _mm_sub_ps(pr, _mm_set1_ps(Sum3(pr)));
                                    *(__m128*)&((Struct_140bb8930_local*)((char*)pose.local + ob))->rotation[0] = SetXYZ(v, w);
                                    *(__m128*)&((Struct_140bb8930_local*)((char*)pose.local + ob))->scale[0] = _mm_mul_ps(*(__m128*)mb->scale, inv);
                                }
                                pose.flags[b] &= ~1u;
                                lx = (Struct_140bb8930_lx*)(pose.local + ob);
                            } else {
                                lx = (Struct_140bb8930_lx*)&((Struct_140bb8930_local_el*)pose.local)[(long long)b];
                            }
                            // new local rotation = rq * Q_local
                            __m128 Ql = *(__m128*)lx->rotation;
                            __m128 R = rq;
                            __m128 v = _mm_sub_ps(_mm_mul_ps(SH(R, 0xc9), SH(Ql, 0xd2)), _mm_mul_ps(SH(R, 0xd2), SH(Ql, 0xc9)));
                            v = _mm_add_ps(v, _mm_mul_ps(Ql, SH(R, 0xff)));
                            v = _mm_add_ps(v, _mm_mul_ps(R, SH(Ql, 0xff)));
                            __m128 pr = _mm_mul_ps(R, Ql);
                            __m128 nq = SetXYZ(v, _mm_sub_ps(pr, _mm_set1_ps(Sum3(pr))));
                            Struct_140bb8930_lx* acc = (Struct_140bb8930_lx*)hkaPose_accessBoneLocalSpace(&pose, chain.data[chainIndex]);
                            *(__m128*)acc->rotation = nq;
                            // q = q * nq
                            __m128 u = _mm_sub_ps(_mm_mul_ps(SH(q, 0xc9), SH(nq, 0xd2)), _mm_mul_ps(SH(q, 0xd2), SH(nq, 0xc9)));
                            u = _mm_add_ps(u, _mm_mul_ps(nq, SH(q, 0xff)));
                            u = _mm_add_ps(u, _mm_mul_ps(q, SH(nq, 0xff)));
                            __m128 pq = _mm_mul_ps(nq, q);
                            q = SetXYZ(u, _mm_sub_ps(pq, _mm_set1_ps(Sum3(pq))));
                        }
                        Struct_140bb8930_lp* lp = (Struct_140bb8930_lp*)hkaPose_getSyncedPoseLocalSpace(&pose);
                        hkString_memCpy((char*)*out + ((Struct_140bb8930_out*)(*out))->poseOffset, lp->transforms, nb * 3 << 4);
                        hkbGeneratorOutput_setAllPoseBonesValid(out);
                    }
                    chain.size = 0;
                    if (chain.cap >= 0)
                        ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(chain.data, (unsigned)(chain.cap & 0x3fffffff) * 2);
                }
            }
            if (handle)
                ((PolymorphicObject*)handle)->DeletingDtor(1);
        }
        rayEnd.Free();
        rayStart.Free();
        bonePos.Free();
        hkaPose_dtor(&pose);
        LifoFree(pmem, psz);
    }
    Mark(str_Et);
}

// sub_140bb9b20  name: BSLimbIKModifier::`scalar deleting destructor'  // src: FO4_PDB (BSLimbIKModifier::`scalar deleting destructor', vtinherit sim 0.73)
BSLimbIKModifier* BSLimbIKModifier::DeletingDtor(int flags /* src: GUESS (low) */) {
    SKD_FN(140bb9b20);
    unsigned char flagByte = flags;  // src: GUESS (medium)
    unsigned short rawTimeout;  // src: GUESS (medium)
    unsigned int timeoutMs;  // src: GUESS (medium)
    hkMemoryRouter* tlsValue;  // src: GUESS (medium)
    hkStringPtr_dtor(&this->name);
    hkbNode_dtor_d1a70((Obj*)this);
    if ((flagByte & 1) == 0)
        return this;
    if ((flagByte & 4) != 0) {
        crt_global_delete(this, 0x78);  // 0x78 = default timeout
        return this;
    }
    rawTimeout = this->memSizeAndFlags;
    if (rawTimeout == 0xFFFF)
        timeoutMs = 0x78;  // 0xFFFF sentinel falls back to default
    else
        timeoutMs = rawTimeout;
    tlsValue = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    tlsValue->heap->blockFree(this, timeoutMs);
    return this;
}

// sub_140bb9aa0  name: BSLimbIKModifier::BSLimbIKModifier  // src: LE_MAP (??0BSLimbIKModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSLimbIKModifier,hkbModifier)
// BSLimbIKModifier copy constructor: base copy, vtables, field copies, zero +0x70; returns this.
void* BSLimbIKModifier::Construct_140bb9aa0(BSLimbIKModifier* mod /* name src: FO4_PDB */) {
    SKD_FN(140bb9aa0);
    Struct_140bb9aa0_self* self /* src: GUESS (high) */ = (Struct_140bb9aa0_self*)this;
    hkbNode_ctor((hkbNode*)self, (const hkbNode*)mod);
    self->vtbl = hkbModifier_vftable;
    self->enable = mod->enable;
    self->vtbl = BSLimbIKModifier_vftable;
    self->limitAngleDegrees = *(uint32_t*)&mod->limitAngleDegrees;
    self->currentAngle = *(uint32_t*)&mod->currentAngle;
    self->startBoneIndex = mod->startBoneIndex;
    self->endBoneIndex = mod->endBoneIndex;
    self->gain = *(uint32_t*)&mod->gain;
    self->boneRadius = *(uint32_t*)&mod->boneRadius;
    self->castOffset = *(uint32_t*)&mod->castOffset;
    self->timeStep = *(uint32_t*)&mod->timeStep;
    self->skeletonMemory = 0;
    return self;
}

// sub_140bb8750  name: BSLimbIKModifier::BSLimbIKModifier  // src: GUESS (confidence: high) (sets vtable pointers and default field values on self, initializes a sub-object at +0x38, returns se)
char* BSLimbIKModifier::Construct_140bb8750() {
    SKD_FN(140bb8750);
    Struct_140bb8750_self* self /* src: GUESS (high) */ = (Struct_140bb8750_self*)this;
    self->memSizeAndFlags = 0x1ffff;
    self->variableBindingSet = 0;
    self->cachedBindables = 0;
    self->unk20 = 0;
    self->unk24 = 0x80000000u;
    self->areBindablesCached = 0;
    self->vtbl = hkbNode_vftable;  // base (hkbNode) vtable
    self->userData = 0;
    hkStringPtr_ctor_a76c0(&self->name);  // src: GUESS (low)
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    self->vtbl = BSLimbIKModifier_vftable;  // BSLimbIKModifier vtable overrides base
    self->limitAngleDegrees = 0x42B40000ull;
    self->startBoneIndex = 0xFFFF;
    self->endBoneIndex = 0xFFFF;
    self->gain = 0x3F000000u;
    self->boneRadius = 0x3F4CCCCDu;
    *(u64*)&self->castOffset = 0x40400000ull;
    self->skeletonMemory = 0;
    return (char*)self;  // src: GUESS (low)
}
