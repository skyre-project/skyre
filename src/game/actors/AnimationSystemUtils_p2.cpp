// AnimationSystemUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationSystemUtils.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AnimationSystemUtils.cpp.
#include "types/AnimationSystemUtils.h"
#include "types/Actor.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/MovementWeightedPoseTrack.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "flag_bit_getter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <math.h>
#include "global_names.h"  // global names
#include "types/IAnimationGraphManagerHolder.h"
#include "polymorphic_object.h"
#include "types/Struct_140547a50.h"
#include "types/BSAnimationGraphManager.h"
#include "field_vcall_dyn_cast.h"

namespace {
// Struct_1405477a0_scrapBuf_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405477a0_scrapBuf_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38
};
}

namespace {
// Struct_1405485a0_entries: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1405485a0_entries {
    unsigned char _pad_0[0x8];
    void* clipData;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float weight;                        // 14  src: GUESS (medium)
    signed char isMirrored;                  // 18  src: GUESS (medium)
};
}
extern "C" float AnimationSystemUtils_GetAnimationEndTime(MovementWeightedPoseTrack*);  // 140548290
extern "C" unsigned char AnimationSystemUtils_GetAnimationDataAtTime(MovementWeightedPoseTrack*, float, float*, float*);  // 140547cf0
extern "C" void NiQuaternion_ToRotation(float*, float*);  // 1402fbdf0
extern "C" void NiMatrix3_ToEulerAnglesZXY(float*, float*, float*, float*);  // 140edf800
extern "C" float* NiMatrix3_TransposeTimes(float*, float*, float*);  // 140edebf0
namespace {
struct M9 {
    float f[9];
};
}
extern "C" float DAT_1418e992c;
extern "C" float DAT_1418e9934;
extern "C" float DAT_1418e9938;
// Opaque_1405477a0_param_2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405477a0_param_2;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*, unsigned int, unsigned int);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" unsigned char AnimationSystemUtils_GetClipInfoFromEvent(BSAnimationGraphManager*, unsigned, void*, void*);  // 140547a50
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
// sub_1405485a0 -- accumulate weighted vec3 from each entry (stride 0x20, weight at +0x14, optional x-negate at +0x18)
namespace {
// Struct_1405485a0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405485a0_ref {
    unsigned long long translations;           // 00  src: GUESS (medium)
    unsigned long long translationCount;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405485a0_ref) == 0x10, "Struct_1405485a0_ref layout");
}
namespace {
// Struct_1405485a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405485a0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405485a0_self) == 0x20, "Struct_1405485a0_self layout");
}
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern "C" float* GetNiPoint3_ZERO(void*);  // 14053fff0

// sub_140548ec0  name: AnimationSystemUtils::GetAnimationEndpoint  // src: LE_MAP (?GetAnimationEndpoint@AnimationSystemUtils@@YA_NABVTESObjectREFR@@ABV?$BSScrapArray@UUtilsClipData@AnimationSystemUtils@@@@AAVNiPoint3@@2AAM2222@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
unsigned long long AnimationSystemUtils::GetAnimationEndpoint(Actor* self, MovementWeightedPoseTrack* track /* src: GUESS (medium) */, float* scaledPos /* src: GUESS (medium) */, float* poseEuler /* src: GUESS (medium) */, float* currentTime /* src: GUESS (medium) */, float* scaledPos30 /* src: GUESS (medium) */, float* linVel /* src: GUESS (medium) */, float* euler30 /* src: GUESS (medium) */, float* angVel /* src: GUESS (medium) */) {
    SKD_FN(140548ec0);
    float poseQuat[4];  // src: GUESS (medium)
    M9 poseMat;  // src: GUESS (medium)
    M9 deltaMat;  // src: GUESS (medium)
    float tmpMat[16];  // src: GUESS (low)
    float time = AnimationSystemUtils_GetAnimationEndTime(track);  // src: GUESS (medium)
    *currentTime = time;
    u64 result = AnimationSystemUtils_GetAnimationDataAtTime(track, time, scaledPos, poseQuat);  // src: GUESS (medium) [retyped result -> u64: GUESS (confidence: low), read off the code]
    if ((char)result != 0) {
        float scale = self->GetScale();  // src: GUESS (medium)
        scaledPos[0] = scale * scaledPos[0];
        scaledPos[2] = scale * scaledPos[2];
        scaledPos[1] = scale * scaledPos[1];
        NiQuaternion_ToRotation(poseQuat, poseMat.f);
        NiMatrix3_ToEulerAnglesZXY(poseMat.f, poseEuler + 2, poseEuler, poseEuler + 1);
        result = AnimationSystemUtils_GetAnimationDataAtTime(track, *currentTime - kFloat_0p03333, linVel, poseQuat);
        if ((char)result != 0) {
            float prevScale = self->GetScale();  // src: GUESS (medium)
            float prevZ = linVel[2];  // src: GUESS (medium)
            float prevX = linVel[0];  // src: GUESS (medium)
            float prevY = linVel[1];  // src: GUESS (medium)
            linVel[0] = prevScale * prevX;
            linVel[2] = prevScale * prevZ;
            linVel[1] = prevScale * prevY;
            float diffX = prevScale * prevX - scaledPos[0];  // src: GUESS (medium)
            linVel[0] = diffX;
            float diffY = prevScale * prevY - scaledPos[1];  // src: GUESS (medium)
            linVel[1] = diffY;
            float curZ = scaledPos[2];  // src: GUESS (medium)
            linVel[0] = diffX * kFloat_Neg30p003;
            linVel[1] = diffY * kFloat_Neg30p003;
            linVel[2] = (prevScale * prevZ - curZ) * kFloat_Neg30p003;
            NiQuaternion_ToRotation(poseQuat, deltaMat.f);
            float* invRot = NiMatrix3_TransposeTimes(deltaMat.f, tmpMat, poseMat.f);  // src: GUESS (low)
            deltaMat = *(M9*)invRot;
            NiMatrix3_ToEulerAnglesZXY(deltaMat.f, angVel + 2, angVel, angVel + 1);
            angVel[0] = angVel[0] * kFloat_30p003;
            angVel[2] = angVel[2] * kFloat_30p003;
            angVel[1] = angVel[1] * kFloat_30p003;
            unsigned char sampled = AnimationSystemUtils_GetAnimationDataAtTime(track, kFloat_0p03333, scaledPos30, poseQuat);  // src: GUESS (medium)
            if (sampled != 0) {
                float scale30 = self->GetScale();  // src: GUESS (medium)
                scaledPos30[0] = scale30 * scaledPos30[0] * kFloat_30p003;
                scaledPos30[1] = scale30 * scaledPos30[1] * kFloat_30p003;
                scaledPos30[2] = scale30 * scaledPos30[2] * kFloat_30p003;
                NiQuaternion_ToRotation(poseQuat, tmpMat);
                NiMatrix3_ToEulerAnglesZXY(tmpMat, euler30 + 2, euler30, euler30 + 1);
                euler30[0] = euler30[0] * kFloat_30p003;
                euler30[1] = euler30[1] * kFloat_30p003;
                euler30[2] = euler30[2] * kFloat_30p003;
            }
            result = sampled;
        }
    }
    return result;
}

// sub_1405477a0  name: AnimationSystemUtils::GetClipInfoFromEvent  // src: FO4_PDB (?GetClipInfoFromEvent@AnimationSystemUtils@@YA_NAEBVTESObjectREFR@@AEBVBSFixedString@@AEAUUtilsClipData@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 3.6)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405477a0 -- build a one-element BSScrapArray holding eventName, fetch the current target object
// through vfunc 0x10 of the sub-object at param_1+0x38, and run sub_140547a50(target,-1,&scratch,
// clipInfoOut) against it. Releases the fetched target (intrusive refcount @+8; last ref -> vfunc[0]) and
// then tears the scrap array down (per-element sub_140eb1100 + sub_140ce11f0 + sub_140ce0ca0).
// Returns sub_140547a50's verdict (0 when no target).
// static
unsigned char AnimationSystemUtils::GetClipInfoFromEvent(Actor* self /* src: GUESS (medium) owner object */, void* param_2__p, Struct_140547a50* clipInfoOut /* src: GUESS (medium) verdict context */) {
    SKD_FN(1405477a0);
    Opaque_1405477a0_param_2* eventName /* src: GUESS (medium) element to push */ = (Opaque_1405477a0_param_2*)param_2__p;
    // ONE 0x28 BSScrapArray (retail rsp0-0x40): sa.a / sa.b / local_30 (cap @+0x10) / sa.sz (size block
    // @+0x18, rsp0-0x28); sub_140ce11f0 / sub_140547a50 write +0x8..0x14
    struct {
        long long a;
        long long b;
        unsigned c;
        unsigned pad;
        unsigned sz[4];
    } sa = {};  // src: GUESS (medium) scrap array
    long long& scrapA = sa.a;  // src: GUESS (low) first header word (rsp0-0x40)
    long long& scrapBuf = sa.b;  // src: GUESS (medium) element buffer base
    unsigned& scrapCap = sa.c;  // src: GUESS (high) capacity @+0x10
    unsigned(&scrapSize)[4] = sa.sz;  // src: GUESS (high) size block @+0x18
    // allocator functors {vtable, array}: retail stores the array (rsp0-0x40) at functor+8 (they were four separate
    // locals, so the grow callees read functor+8 from an unrelated slot)
    void* allocFunctorA[2];  // src: GUESS (medium) grow functor
    void* allocFunctorB[2];  // src: GUESS (medium) insert functor

    BSTArrayBase_ctor(scrapSize);
    allocFunctorA[0] = vtbl_1417efb40;
    allocFunctorA[1] = &sa;
    BSTArrayBase_InitialReserve(scrapSize, allocFunctorA, 1, 8);
    allocFunctorA[0] = vtbl_1417e1408;
    allocFunctorB[0] = vtbl_1417efb40;
    allocFunctorB[1] = &sa;
    unsigned foundIdx = BSTArrayBase_AddUninitialized(scrapSize, allocFunctorB, scrapCap, 8);  // src: GUESS (medium) index or -1
    allocFunctorB[0] = vtbl_1417e1408;
    if (foundIdx != 0xffffffff) {
        BSFixedString_ctor_b1040((void*)&((Struct_1405477a0_scrapBuf_el*)scrapBuf)[(unsigned long long)foundIdx], eventName);
    }

    unsigned char verdict = 0;  // src: GUESS (high) return value
    BSAnimationGraphManager* target = 0;  // src: GUESS (medium) fetched refcounted target
    ((IAnimationGraphManagerHolder*)&((Struct_VATS_target*)self)->unk38[0])->GetAnimationGraphManagerImpl((void*)&target);
    if (target != 0) {
        verdict = AnimationSystemUtils_GetClipInfoFromEvent(target, 0xffffffff, &sa, clipInfoOut);  // src: GUESS (low)
    }
    if (target != 0) {
        int prevRefs = target->_refCount;  // src: GUESS (high) refcount before release
        _InterlockedExchangeAdd((long*)&target->_refCount, -1);
        if (prevRefs == 1) ((PolymorphicObject*)target)->DeletingDtor(1);
    }

    if (scrapBuf != 0) {
        if (scrapSize[0] != 0) {
            unsigned long long remaining = scrapSize[0];  // src: GUESS (medium) element count left
            long long elem = scrapBuf;  // src: GUESS (medium) current element
            do {
                BSFixedString_Release((void*)elem);
                elem = elem + 8;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        BSScrapArrayAllocator_Deallocate(&sa);
        scrapSize[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(scrapSize);
    return verdict;  // src: GUESS (low)
}

// sub_1405485a0  name: AnimationSystemUtils::GetTranslationFromClipData  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; AnimationSystemUtils::GetTranslationFromClipData: adds up the last translations of the clips by their weights, false if no clip has one; the paired animations place the actors with it)
// sub_1405485a0 -- accumulate weighted vec3 from each entry (stride 0x20, weight at +0x14, optional x-negate at +0x18)
// static
bool AnimationSystemUtils::GetTranslationFromClipData(void* self__p, float* accum /* src: GUESS (medium) */) {
    SKD_FN(1405485a0);
    Struct_1405485a0_self* self = (Struct_1405485a0_self*)self__p;
    bool hasContribution = false;  // src: GUESS (medium)
    accum[0] = NiPoint3_ZERO;
    unsigned idx = 0;  // src: GUESS (medium)
    accum[1] = g_HighProcessData_ctor_float;
    accum[2] = g_HighProcessData_ctor_float_2;
    if (idx < self->count) {
        do {
            char* entries = (char*)self->entries;  // src: GUESS (medium)
            unsigned long long entryOffset = (unsigned long long)idx << 5;  // src: GUESS (medium)
            if (0.0f < ((Struct_1405485a0_entries*)((char*)entries + entryOffset))->weight) {
                Struct_1405485a0_ref* ref = (Struct_1405485a0_ref*)*(unsigned long long**)&((Struct_1405485a0_entries*)((char*)entries + entryOffset))->clipData;  // src: GUESS (medium)
                if (ref) {
                    float* vec;  // src: GUESS (medium)
                    // low bit of the first qword flags inline storage; otherwise resolve the out-of-line array
                    if ((unsigned)ref->translationCount > (~(unsigned)(unsigned char)ref->translations & 1))
                        vec = (float*)((ref->translations & 0xfffffffffffffffeULL) + (unsigned long long)((unsigned)ref->translationCount - 1) * 0xc);
                    else {
                        vec = GetNiPoint3_ZERO(ref);
                        entries = (char*)self->entries;
                    }
                    float weight = ((Struct_1405485a0_entries*)((char*)entries + entryOffset))->weight;  // src: GUESS (medium)
                    float dx = weight * vec[0];  // src: GUESS (medium)
                    float dy = weight * vec[1];  // src: GUESS (medium)
                    float dz = weight * vec[2];  // src: GUESS (medium)
                    if (((Struct_1405485a0_entries*)((char*)entries + entryOffset))->isMirrored) dx = -dx;
                    hasContribution = true;
                    accum[0] = dx + accum[0];
                    accum[1] = dy + accum[1];
                    accum[2] = dz + accum[2];
                }
            }
            idx++;
        } while (idx < self->count);
    }
    return hasContribution;  // src: GUESS (low)
}
