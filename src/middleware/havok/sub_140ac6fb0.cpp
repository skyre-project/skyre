// name: hkbRagdollDriver::driveToPose  // src: HAVOK_SDK (declared in hkbRagdollDriver.h (deltaTime, context, generatorOutput); the per-step control of the ragdoll bodies toward the animated pose)
// sub_140ac6fb0: Havok ragdoll controller step / pose blending and rigid body update
#include "types/hkbCharacter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbRagdollDriver.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpEntity.h"
#include "types/hkbGeneratorOutput__Tracks.h"
#include "types/Struct_140ac6fb0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/hkaSkeleton.h"
#include "array_element.h"

namespace {
// Struct_140ac6fb0_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac6fb0_unk20 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140ac6fb0_data_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac6fb0_data_el_b {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x28];  // 08
};
}

namespace {
// Struct_140ac6fb0_dBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac6fb0_dBase_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140ac6fb0_srcA4_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ac6fb0_srcA4_el {
    unsigned char position[0x10];          // 00  src: GUESS (low)
    unsigned char rotation[0x20];          // 10  src: GUESS (low)
};
}

namespace {
// Struct_140ac6fb0_arr28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac6fb0_arr28_el {
    unsigned char _pad_0[0x8];
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];          // 09
};
}

namespace {
// Struct_hkbCharacter_worldFromModel: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbCharacter_worldFromModel {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
}

namespace {
// Struct_140ac6fb0_x88: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac6fb0_x88 {
    unsigned char _pad_0[0x20];
    float scale;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140ac6fb0_posePtr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6fb0_posePtr_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140ac6fb0_posePtr_el) == 0x30, "Struct_140ac6fb0_posePtr_el layout");
}

namespace {
// Struct_140ac6fb0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6fb0_data_el {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
    unsigned char _pad_10[0x20];
};
static_assert(sizeof(Struct_140ac6fb0_data_el) == 0x30, "Struct_140ac6fb0_data_el layout");
}

namespace {
// Struct_140ac6fb0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6fb0_a1_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned char autoRemoveFromWorld;                // 1C  src: GUESS (low)
    unsigned char _pad_1D[0xA8];
    unsigned char needsControllerReset;                // C5  src: GUESS (medium)
    unsigned char isEnabled;                // C6  src: GUESS (low)
    unsigned char isKeyframeActive;                // C7  src: GUESS (medium)
    unsigned char _pad_C8[0x1];
    unsigned char isPoweredActive;  // C9  src: GUESS (medium)
    unsigned char _pad_CA[0x1];
    unsigned char areAllBonesUpdated;  // CB  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac6fb0_a1_2) == 0xCC, "Struct_140ac6fb0_a1_2 layout");
}

namespace {
// Struct_140ac6fb0_p4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6fb0_p4 {
    unsigned char _pad_0[0x4];
    int version;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x48];
    short poweredCapacity;                        // 50  src: GUESS (medium)
    short poweredCount;                        // 52  src: GUESS (medium)
    short poweredOffset;                        // 54  src: GUESS (medium)
    short poweredElementSize;                        // 56  src: GUESS (medium)
    float poweredWeight;                        // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x6];
    short blendTimeCount;                        // 62  src: GUESS (medium)
    short blendTimeOffset;                        // 64  src: GUESS (medium)
    unsigned char _pad_66[0x2];
    float blendTimeWeight;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    short keyframeCapacity;                        // 70  src: GUESS (medium)
    short keyframeCount;                        // 72  src: GUESS (medium)
    short keyframeOffset;                        // 74  src: GUESS (medium)
    short keyframeElementSize;                        // 76  src: GUESS (medium)
    float keyframeWeight;                        // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x8];
    short unk84;  // 84
    unsigned char _pad_86[0x2];
    float unk88;  // 88
    unsigned char _pad_8C[0x6];
    short boneWeightCount;                        // 92  src: GUESS (low)
    short boneWeightOffset;                        // 94  src: GUESS (low)
    unsigned char _pad_96[0x2];
    float boneWeightFraction;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
    short targetCapacity;                        // A0  src: GUESS (low)
    short targetCount;                        // A2  src: GUESS (low)
    short targetOffset;                        // A4  src: GUESS (low)
    short targetElementSize;                        // A6  src: GUESS (low)
    float targetWeight;                        // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac6fb0_p4) == 0xAC, "Struct_140ac6fb0_p4 layout");
}

namespace {
// Struct_140ac6fb0_rd: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6fb0_rd {
    unsigned char _pad_0[0x10];
    void* rigidBodies;                        // 10  src: GUESS (medium)
    int rigidBodyCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    long long constraints;                    // 20  src: GUESS (medium)
    int constraintCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140ac6fb0_rd) == 0x30, "Struct_140ac6fb0_rd layout");
}

namespace {
// Struct_140ac6fb0_b0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6fb0_b0 {
    unsigned char _pad_0[0x10];
    long long world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac6fb0_b0) == 0x18, "Struct_140ac6fb0_b0 layout");
}

namespace {
// Struct_140ac6fb0_rb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6fb0_rb {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x32];
    unsigned char qualityType;  // 4A  src: GUESS (low)
    unsigned char _pad_4B[0x115];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_140ac6fb0_rb) == 0x168, "Struct_140ac6fb0_rb layout");
}

namespace {
// Struct_140ac6fb0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6fb0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ac6fb0_DAT_1420bce08) == 0x28, "Struct_140ac6fb0_DAT_1420bce08 layout");
}

namespace {
// Struct_140ac6fb0_p4_3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac6fb0_p4_3 {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140ac6fb0_p4_3) == 0x16, "Struct_140ac6fb0_p4_3 layout");
}

namespace {
// Struct_140ac6fb0_p4_4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac6fb0_p4_4 {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140ac6fb0_p4_4) == 0x16, "Struct_140ac6fb0_p4_4 layout");
}

namespace {
// Struct_140ac6fb0_firstRb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac6fb0_firstRb {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac6fb0_firstRb) == 0x18, "Struct_140ac6fb0_firstRb layout");
}

namespace {
// Struct_140ac6fb0_p80: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac6fb0_p80 {
    unsigned char _pad_0[0x88];
    long long unk88;  // 88
};
static_assert(sizeof(Struct_140ac6fb0_p80) == 0x90, "Struct_140ac6fb0_p80 layout");
}

namespace {
// Struct_140ac6fb0_skel20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac6fb0_skel20 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac6fb0_skel20) == 0x34, "Struct_140ac6fb0_skel20 layout");
}

namespace {
// Struct_140ac6fb0_skel40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac6fb0_skel40 {
    unsigned char _pad_0[0x28];
    long long bones;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac6fb0_skel40) == 0x30, "Struct_140ac6fb0_skel40 layout");
}

namespace {
// Struct_140ac6fb0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac6fb0_v7 {
    unsigned char _pad_0[0x20];
    long long animationSkeleton;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac6fb0_v7) == 0x28, "Struct_140ac6fb0_v7 layout");
}

namespace {
// Struct_140ac6fb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6fb0_a1 {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C;  // 1C
    unsigned char _pad_1D[0x33];
    unsigned long long unk50;           // 50
    void* unk58;                        // 58
    unsigned char _pad_60[0x20];
    unsigned long long unk80;           // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    int unkB0;                          // B0
    unsigned char _pad_B4[0x8];
    float unkBC;                        // BC
    float unkC0;                        // C0
    unsigned short unkC4;               // C4
    unsigned char unkC6;                // C6
    unsigned char unkC7;                // C7
    unsigned char unkC8;                // C8
    unsigned char unkC9;                // C9
    unsigned char _pad_CA[0x1];
    unsigned char unkCB;  // CB
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_140ac6fb0_a1) == 0xD0, "Struct_140ac6fb0_a1 layout");
}

namespace {
// Struct_140ac6fb0_c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6fb0_c {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x10];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140ac6fb0_c) == 0x38, "Struct_140ac6fb0_c layout");
}

namespace {
// Struct_140ac6fb0_p4_2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6fb0_p4_2 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0xC];
    unsigned short unk14;  // 14
    unsigned char _pad_16[0x1C];
    unsigned short unk32;               // 32
    unsigned short unk34;               // 34
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140ac6fb0_p4_2) == 0x38, "Struct_140ac6fb0_p4_2 layout");
}

namespace {
// Struct_140ac6fb0_rdSkel: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6fb0_rdSkel {
    unsigned char _pad_0[0x18];
    void* parentIndices;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long bones;           // 28  src: GUESS (low)
    int boneCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140ac6fb0_rdSkel) == 0x38, "Struct_140ac6fb0_rdSkel layout");
}

namespace {
struct Lifo {
    void* vftable;
    void* unk8;
    int32_t slabSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
    char* pad30[5];
    void*** extAlloc;
};

struct ArrData {
    Struct_140ac6fb0_data_el* data;
    int32_t size;
    int32_t capAndFlags;
};

struct Transform48 {
    __m128 r0;
    __m128 r1;
    __m128 r2;
};

struct BoneWorkItem {
    __m128 t0;
    __m128 t1;
    uint8_t flag0;
    uint8_t flag1;
    uint8_t pad[14];
};
}  // namespace

extern "C" uint32_t DAT_14325a844;
extern "C" void** DAT_1420bce08;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_14181fe60;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* alloc, void* p);  // 140aa3a70
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" uint64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* table, uint64_t key, uint64_t defaultVal);  // 140aa6960
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" void hkbRagdollDriver_scalePose(unsigned char toAnim, int count, void* source, void* arr, float param_5);  // 140ac9010
extern "C" void hkbRagdollDriver_scaleTransf(unsigned char a1, void* a2, void* a3);  // 140ac9090
extern "C" int sub_140ac90e0(char* self, void* pose, void* selectors, void* weights);
extern "C" void* hkbRagdollDriver_mapHighResPoseLocalToLowResPoseLocal(char* self, void* poseLocal, void* poseLocalOut);  // 140ac9350
extern "C" void hkbRagdollDriver_addRagdollToWorld(char* self, long long context, long long output, float dt);  // 140aca320
extern "C" void sub_140acb120(int64_t* a);  // empty in retail (nullsub); retail passes a3
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" void* hkbGeneratorOutputUtils_getPoseLocalSpace(long long* output, void* skeleton, void* transforms);  // 140ad87b0
extern "C" __int64 hkpRigidBody_setMotionType(char* entity, int newMotionType, int extraFlag, int a4);  // 140b4d3f0
extern "C" void* hkpWorld_addConstraint(char* self, char* item);  // 140b55940
extern "C" void hkpWorld_updateCollisionFilterOnEntity(char* self, char* obj, int p3, int flag);  // 140b56fd0
extern "C" __int64 hkpConstraintInstance_setEnabled(void* self, bool flag);  // 140b64290
extern "C" void* hkpConstraintInstance_isEnabled(hkpConstraintInstance* constr, unsigned char* outFlag);  // 140b642c0
extern "C" void hkpKeyFrameUtility_applyHardKeyFrame(void* nextPos, void* nextOrient, float invDt, void* body);  // 140b9a9c0
extern "C" void sub_140bf07e0(void* self, void* pose);
extern "C" void hkaRagdollRigidBodyController_driveToPose(void* self, float a2, void* poseLocalSpace, void* worldFromModel, uint64_t stressOut);  // 140bf0fe0
extern "C" void sub_140bf1210(char* a);
extern "C" void sub_140bf1240(char* a, unsigned long long b);
extern "C" void hkaSkeletonUtils_transformLocalPoseToWorldPose(int numTransforms, void* parentIndices, void* worldFromModel, void* poseLocal, void* poseWorldOut);  // 140bf17b0
extern "C" void hkaSkeletonUtils_transformWorldPoseToLocalPose(int numTransforms, void* parentIndices, void* worldFromModel, void* poseWorld, void* poseLocalOut);  // 140bf1930
extern "C" void hkaSkeletonUtils_blendPoses(unsigned int n, long long poseA, long long poseB, float t, __m128* out);  // 140bf1d70
extern "C" int hkaRagdollInstance_removeFromWorld(long long ragdoll);  // 140bf4cf0

namespace {
__forceinline void* LifoAlloc(int32_t alignedSize) {
    Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* cur = tls->cur;
    char* next = cur + alignedSize;
    if (alignedSize > tls->slabSize || (uintptr_t)next > (uintptr_t)tls->end) {
        return hkLifoAllocator_allocateFromNewSlab(tls, alignedSize);
    }
    tls->cur = next;
    return cur;
}

__forceinline void LifoFree(void* ptr, int32_t allocSize) {
    Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t aligned = (allocSize + 15) & ~15;
    if (allocSize > tls->slabSize || (char*)ptr + aligned != tls->cur || tls->firstNonLifo == (char*)ptr) {
        hkLifoAllocator_slowBlockFree(tls, ptr, aligned);
    } else {
        tls->cur = (char*)ptr;
    }
}
}  // namespace

extern "C" void sub_140ac6fb0(hkbRagdollDriver* driver /* src: GUESS (low) */, float timestep /* src: GUESS (low) */, int64_t* a3, hkbGeneratorOutput__Tracks** a4) {
    Struct_140ac6fb0_v7* v7 = (Struct_140ac6fb0_v7*)*(int64_t*)&driver->character->setup;
    hkaRagdollInstance* ragdoll = driver->ragdoll;
    if (!ragdoll || !(((Struct_140ac6fb0_a1_2*)driver)->isEnabled)) {
        return;
    }

    if (!(timestep > 0.0f)) {
        Struct_140ac6fb0_p4* p4 = (Struct_140ac6fb0_p4*)(*a4);
        (((Struct_140ac6fb0_a1_2*)driver)->isKeyframeActive) = (p4->version > 6 && !(0.0f >= p4->keyframeWeight)) ? 1 : 0;
        p4 = (Struct_140ac6fb0_p4*)(*a4);
        *(unsigned char*)&driver->isPowered = (p4->version > 4 && !(0.0f >= p4->poweredWeight)) ? 1 : 0;
        hkbRagdollDriver_addRagdollToWorld((char*)driver, (long long)a3, (long long)a4, timestep);
        return;
    }

    int32_t numBones = ragdoll->skeleton->bones.size;
    int64_t numBones64 = numBones;
    int32_t size48 = (numBones * 0x30 + 0x7F) & ~0x7F;
    BoneWorkItem* buf48 = (BoneWorkItem*)LifoAlloc(size48);

    if (numBones > 0) {
        uint8_t* p = &buf48[0].flag0;
        int64_t cnt = numBones64;
        do {
            *p = 0;
            p += 0x30;
            --cnt;
        } while (cnt);
    }

    int32_t animBones = *(int32_t*)&((Struct_140ac6fb0_unk20*)v7->animationSkeleton)->boneCount;

    ArrData arr32 = {nullptr, 0, (int32_t)0x80000000};
    ArrData arr48 = {nullptr, 0, (int32_t)0x80000000};

    int32_t size4 = (numBones * 4 + 0x7F) & ~0x7F;
    int32_t* map78 = (int32_t*)LifoAlloc(size4);
    int32_t* map70 = (int32_t*)LifoAlloc(size4);

    if (numBones - 1 >= 0) {
        for (int32_t i = 0; i < numBones; ++i) {
            map78[i] = -1;
        }
        for (int32_t i = 0; i < numBones; ++i) {
            map70[i] = -1;
        }
    }

    float* weights78 = (float*)LifoAlloc(size4);
    float* weights80 = (float*)LifoAlloc(size4);

    float w58 = 0.0f;
    float w78 = 0.0f;

    Struct_140ac6fb0_p4* p4 = (Struct_140ac6fb0_p4*)(*a4);
    if (p4->version > 6 && !(0.0f >= p4->keyframeWeight)) {
        (((Struct_140ac6fb0_a1_2*)driver)->isKeyframeActive) = 1;
        int32_t cap = arr32.capAndFlags & 0x3FFFFFFF;
        p4 = (Struct_140ac6fb0_p4*)(*a4);
        int64_t off74 = p4->keyframeOffset;
        int32_t count72 = p4->keyframeCount;
        uint32_t* src = (uint32_t*)((int64_t)p4 + off74);
        w78 = p4->keyframeWeight;
        if (cap < count72) {
            int32_t newCap = count72 < cap * 2 ? cap * 2 : count72;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr32, newCap, 0x20);
        }
        int32_t diff = count72 - arr32.size;
        if (diff > 0) {
            uint32_t* dst = (uint32_t*)arr32.data + arr32.size * 8 + 2;
            int64_t rem = diff;
            do {
                if (dst != (uint32_t*)8) {
                    dst[-2] = 0x42480000;
                    dst[-1] = 0x3F4CCCCD;
                    dst[0] = 0x3F800000;
                    dst[1] = 0x40000000;
                    dst[2] = 0x3F800000;
                }
                dst += 8;
                --rem;
            } while (rem);
        }
        arr32.size = count72;
        uint32_t* d32 = (uint32_t*)arr32.data;
        uint32_t* s32 = src;
        int32_t nDwords = (count72 * 0x20) >> 2;
        if (nDwords > 0) {
            for (int32_t i = 0; i < nDwords; ++i) {
                d32[i] = s32[i];
            }
        }
        int64_t n70 = p4->keyframeCapacity;
        int32_t s76 = p4->keyframeElementSize;
        int8_t* idxSrc = (int8_t*)src + (((int32_t)n70 * s76 + 15) & ~15);
        for (int64_t i = 0; i < n70; ++i) {
            map78[i] = idxSrc[i];
        }
    }

    float one = kFloat_1_copy10;
    p4 = (Struct_140ac6fb0_p4*)(*a4);
    bool flagBl = false;
    if (p4->version <= 4) {
        flagBl = true;
    } else {
        if (!(0.0f >= p4->poweredWeight)) {
            *(unsigned char*)&driver->isPowered = 1;
            int32_t cap = arr48.capAndFlags & 0x3FFFFFFF;
            p4 = (Struct_140ac6fb0_p4*)(*a4);
            int64_t off54 = p4->poweredOffset;
            int32_t count52 = p4->poweredCount;
            uint32_t* src = (uint32_t*)((int64_t)p4 + off54);
            w58 = p4->poweredWeight;
            if (cap < count52) {
                int32_t newCap = count52 < cap * 2 ? cap * 2 : count52;
                hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr48, newCap, 0x30);
            }
            int32_t diff = count52 - arr48.size;
            if (diff > 0) {
                uint32_t* dst = (uint32_t*)&ARRAY_ELEMENT(Struct_140ac6fb0_data_el_b, arr48.data, arr48.size)->unk08[0];
                int64_t rem = diff;
                do {
                    if (dst != (uint32_t*)8) {
                        dst[-2] = 0x3E2E147B;
                        dst[-1] = 0;
                        dst[0] = 0x3F800000;
                        dst[1] = 0x3F19999A;
                        dst[2] = 0x3D4CCCCD;
                        dst[3] = 0x3FB33333;
                        dst[4] = 0x3FE66666;
                        dst[5] = 0x3DCCCCCD;
                        dst[6] = 0x3E99999A;
                        dst[7] = 0x3E99999A;
                        dst[8] = 0x3CF5C28F;
                        dst[9] = 0x3DCCCCCD;
                    }
                    dst += 12;
                    --rem;
                } while (rem);
            }
            arr48.size = count52;
            if (count52 > 0) {
                uint32_t* s = src;
                char* dBase = (char*)arr48.data;
                for (int32_t i = 0; i < count52; ++i) {
                    uint32_t* d = (uint32_t*)&((Struct_140ac6fb0_dBase_el*)dBase)[i];
                    for (int32_t j = 0; j < 12; ++j) {
                        d[j] = s[j];
                    }
                    s += 16;
                }
            }
            int64_t n50 = p4->poweredCapacity;
            int32_t s56 = p4->poweredElementSize;
            int8_t* idxSrc = (int8_t*)src + (((int32_t)n50 * s56 + 15) & ~15);
            for (int64_t i = 0; i < n50; ++i) {
                map70[i] = idxSrc[i];
            }
        }
        if (!(w58 > one) || w78 > one) {
            flagBl = true;
        } else {
            w58 = one - w78;
        }
    }

    p4 = (Struct_140ac6fb0_p4*)(*a4);
    float val68 = 0.0f;
    int32_t ver = p4->version;
    if (ver > 5 && !(0.0f >= p4->blendTimeWeight) && p4->blendTimeCount > 0) {
        val68 = *(float*)((int64_t)p4 + p4->blendTimeOffset);
    }

    if (ver > 8) {
        float w98 = p4->boneWeightFraction;
        if (w98 > 0.0f && w98 > one) {
            int64_t n92 = p4->boneWeightCount;
            float* arr94 = (float*)((int64_t)p4 + p4->boneWeightOffset);
            for (int64_t i = 0; i < n92; ++i) {
                if (!(one >= arr94[i])) {
                    *(uint16_t*)(&buf48[i].flag0) = 1;
                }
            }
        }
    }

    p4 = (Struct_140ac6fb0_p4*)(*a4);
    if (p4->version > 9 && !(0.0f >= p4->targetWeight)) {
        int32_t sA6 = p4->targetElementSize;
        int32_t nA0 = p4->targetCapacity;
        char* srcA4 = (char*)((int64_t)p4 + p4->targetOffset);
        int64_t nA2 = p4->targetCount;
        int8_t* idxA = (int8_t*)(srcA4 + ((sA6 * nA0 + 15) & ~15));
        for (int64_t i = 0; i < nA2; ++i) {
            int64_t boneIdx = idxA[i];
            *(uint16_t*)(&buf48[boneIdx].flag0) = 0x101;
            buf48[boneIdx].t0 = *(__m128*)&((Struct_140ac6fb0_srcA4_el*)srcA4)[i].position[0];
            buf48[boneIdx].t1 = *(__m128*)&((Struct_140ac6fb0_srcA4_el*)srcA4)[i].rotation[0];
        }
    }

    p4 = (Struct_140ac6fb0_p4*)(*a4);
    if (p4->version > 7 && !(0.0f >= p4->unk88)) {
        hkString_memCpy((char*)&driver->unk50, (char*)((int64_t)p4 + p4->unk84), (char*)8);
    } else {
        driver->unk50 = *(int64_t*)((Struct_140ac6fb0_a1_2*)driver)->unk14;
    }

    Struct_140ac6fb0_skel20* skel20 = (Struct_140ac6fb0_skel20*)v7->animationSkeleton;
    if (!*(unsigned char*)&driver->isPowered && !(((Struct_140ac6fb0_a1_2*)driver)->isKeyframeActive)) {
        driver->inactiveTime += timestep;
        if ((((Struct_140ac6fb0_a1_2*)driver)->autoRemoveFromWorld)) {
            Struct_140ac6fb0_rd* rd = (Struct_140ac6fb0_rd*)driver->ragdoll;
            if (rd) {
                Struct_140ac6fb0_b0* b0 = (Struct_140ac6fb0_b0*)*(int64_t*)rd->rigidBodies;
                if (b0 && b0->world) {
                    sub_140acb120(a3);
                    hkaRagdollInstance_removeFromWorld((int64_t)driver->ragdoll);
                    sub_140acb120(a3);
                }
            }
        }
        if (!driver->lastPoseLocal) {
            int32_t nb = skel20->boneCount;
            *(int*)&driver->lastPoseBoneCount = nb;
            Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* ext = tls->extAlloc;
            *(void**)&driver->lastPoseLocal = ((hkMemoryAllocator*)ext)->blockAlloc((uint32_t)(nb * 0x30));
        }
        uint32_t copyBytes = *(int*)&driver->lastPoseBoneCount * 0x30;
        void* srcPose = hkbCharacter_accessPoseLocal((char*)*a3);
        hkString_memCpy((char*)driver->lastPoseLocal, (char*)srcPose, (char*)(uintptr_t)copyBytes);
        __m128* m = *(__m128**)&((hkbCharacter*)(*a3))->worldFromModel;
        *(__m128*)&driver->lastWorldFromModel = m[0];
        *(__m128*)&driver->unk30 = m[1];
        *(__m128*)&driver->unk40 = m[2];
        *(unsigned short*)&driver->needsInit = 0x101;
    } else {
        void* oldA0 = (void*)driver->ragdollPoseHiResLocal;
        *(uint32_t*)&driver->inactiveTime = 0;
        if (oldA0) {
            Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator_SizedHeaderFree(tls->extAlloc, oldA0);
            *(void**)&driver->ragdollPoseHiResLocal = nullptr;
        }
        hkbRagdollDriver_addRagdollToWorld((char*)driver, (long long)a3, (long long)a4, timestep);
        *(unsigned char*)&driver->isPowered = 0;
        for (int64_t i = 0; i < numBones64; ++i) {
            weights80[i] = 0.0f;
            weights78[i] = 0.0f;
            if (map78[i] == -1) {
                if (map70[i] == -1) {
                    if (buf48[i].flag0 == 0) {
                        *(uint16_t*)(&buf48[i].flag0) = 1;
                    }
                } else {
                    weights78[i] = 1.0f;
                    *(unsigned char*)&driver->isPowered = 1;
                }
            } else {
                if (map70[i] == -1) {
                    weights80[i] = 1.0f;
                } else if (flagBl) {
                    map70[i] = -1;
                } else {
                    weights80[i] = w78;
                    weights78[i] = w58;
                    *(unsigned char*)&driver->isPowered = 1;
                }
            }
        }
        if (!*(unsigned char*)&driver->isPowered) {
            ((Struct_140ac6fb0_a1_2*)driver)->needsControllerReset = 1;
        }

        Struct_140ac6fb0_rd* rd = (Struct_140ac6fb0_rd*)driver->ragdoll;
        for (int32_t i = 0; i < rd->rigidBodyCount; ++i) {
            Struct_140ac6fb0_rb* rb = (Struct_140ac6fb0_rb*)((char**)(*(int64_t*)&driver->ragdoll->rigidBodies.data))[(int64_t)i];
            uint8_t mt = rb->motionType;
            sub_140acb120(a3);
            if ((uint32_t)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&driver->rigidBodyMap, (uint64_t)rb, 0) == 0) {
                if (buf48[i].flag0 != 0) {
                    if (mt != 4) {
                        hkpRigidBody_setMotionType((char*)rb, 4, 1, 0);
                        uint32_t* bitArr = (uint32_t*)driver->reportingWhenKeyframed.data;
                        if ((bitArr[i >> 5] >> (i & 31)) & 1) {
                            char* world = rb->world;
                            rb->qualityType = 9;
                            if (world) {
                                hkpWorld_updateCollisionFilterOnEntity(world, (char*)rb, 0, 1);
                            }
                        }
                    }
                } else {
                    if (mt == 4) {
                        hkpRigidBody_setMotionType((char*)rb, 1, 1, 0);
                    }
                }
            }
            sub_140acb120(a3);
            rd = (Struct_140ac6fb0_rd*)driver->ragdoll;
        }

        rd = (Struct_140ac6fb0_rd*)driver->ragdoll;
        Struct_140ac6fb0_b0* b0 = (Struct_140ac6fb0_b0*)*(int64_t*)rd->rigidBodies;
        if (b0 && b0->world) {
            for (int32_t i = 0; i < rd->constraintCount; ++i) {
                rd = (Struct_140ac6fb0_rd*)driver->ragdoll;
                hkpConstraintInstance* c = (hkpConstraintInstance*)((char**)rd->constraints)[(int64_t)i];
                if (!c->owner) {
                    Struct_140ac6fb0_firstRb* firstRb = (Struct_140ac6fb0_firstRb*)*(int64_t*)rd->rigidBodies;
                    char* w = firstRb ? firstRb->world : nullptr;
                    hkpWorld_addConstraint(w, (char*)c);
                }
                hkpEntity* rbA = c->entities[0];
                hkpEntity* rbB = c->entities[1];
                if ((uint8_t)(rbA->motion.type - 4) <= 1 && (uint8_t)(rbB->motion.type - 4) <= 1) {
                    sub_140acb120(a3);
                    uint8_t dummyD0[4];
                    if (*(uint8_t*)hkpConstraintInstance_isEnabled(c, dummyD0) != 0) {
                        hkpConstraintInstance_setEnabled(c, false);
                    }
                } else {
                    sub_140acb120(a3);
                    hkaRagdollInstance* rd2 = driver->ragdoll;
                    int32_t foundRbIdx = -1;
                    int32_t nRbs = rd2->rigidBodies.size;
                    char** rbs = (char**)rd2->rigidBodies.data;
                    for (int32_t j = 0; j < nRbs; ++j) {
                        if (rbs[j] == (char*)rbA) {
                            foundRbIdx = j;
                            break;
                        }
                    }
                    int64_t skelBoneIdx = -1;
                    if (foundRbIdx != -1) {
                        int32_t nMap = rd2->boneToRigidBodyMap.size;
                        int32_t* bMap = (int32_t*)rd2->boneToRigidBodyMap.data;
                        for (int32_t j = 0; j < nMap; ++j) {
                            if (bMap[j] == foundRbIdx) {
                                skelBoneIdx = j;
                                break;
                            }
                        }
                    }
                    uint8_t dummy58[4];
                    if (*(uint8_t*)hkpConstraintInstance_isEnabled(c, dummy58) == 0 && skelBoneIdx != -1) {
                        Struct_140ac6fb0_skel40* skel40 = (Struct_140ac6fb0_skel40*)*(int64_t*)&driver->ragdoll->skeleton;
                        int64_t arr28 = skel40->bones;
                        if (*(uint8_t*)&((Struct_140ac6fb0_arr28_el*)arr28)[skelBoneIdx].unk08 != 0) {
                            hkpConstraintInstance_setEnabled(c, true);
                        }
                    }
                }
                sub_140acb120(a3);
                rd = (Struct_140ac6fb0_rd*)driver->ragdoll;
            }

            int32_t sizeAnim48 = (animBones * 0x30 + 0x7F) & ~0x7F;
            void* bufAnim48 = LifoAlloc(sizeAnim48);

            hkbGeneratorOutput__Tracks* p4_2 = *a4;
            int32_t c32 = (p4_2->trackCount > 2) ? (int16_t)(unsigned short)p4_2->boneCount : 0;
            int64_t off34 = (int16_t)p4_2->poseOffset;
            uint32_t bitCapFlag = (uint32_t)((c32 + 0x20) >> 5) | 0x80000000u;
            Struct_140ac6fb0_posePtr_el* posePtr = (Struct_140ac6fb0_posePtr_el*)((int64_t)p4_2 + off34);
            uint32_t* poseBits = (uint32_t*)posePtr[(int64_t)c32].unk00;
            if (c32 != animBones || ((poseBits[c32 >> 5] >> (c32 & 31)) & 1) == 0) {
                hkbGeneratorOutputUtils_getPoseLocalSpace((long long*)a4, skel20, bufAnim48);
                posePtr = (Struct_140ac6fb0_posePtr_el*)bufAnim48;
            }

            Struct_140ac6fb0_rdSkel* rdSkel = (Struct_140ac6fb0_rdSkel*)*(int64_t*)&driver->ragdoll->skeleton;
            int32_t rdBones = rdSkel->boneCount;
            int32_t sizeRd48 = (rdBones * 0x30 + 0x7F) & ~0x7F;
            void* bufRd48 = LifoAlloc(sizeRd48);

            hkbRagdollDriver_mapHighResPoseLocalToLowResPoseLocal((char*)driver, posePtr, bufRd48);

            void* bufModelSpace = LifoAlloc(size48);

            hkbCharacter* p80 = driver->character;
            float scale20 = ((Struct_hkbCharacter_worldFromModel*)p80->worldFromModel)->unk20;
            hkbRagdollDriver_scalePose(1, rdSkel->boneCount, bufRd48, bufModelSpace, scale20);

            Transform48 rootTransform;
            hkbGeneratorOutput__Tracks* p4_3 = *a4;
            hkbRagdollDriver_scaleTransf(1, (void*)((int64_t)p4_3 + (int16_t)(short)p4_3->worldTransformOffset), &rootTransform);
            rootTransform.r2 = kVec4_1;

            if (*(unsigned char*)&driver->isPowered && timestep > 0.0f) {
                if (!(((Struct_140ac6fb0_a1_2*)driver)->isPoweredActive)) {
                    (((Struct_140ac6fb0_a1_2*)driver)->isPoweredActive) = 1;
                    *(uint32_t*)&driver->poweredTime = 0;
                }
                ArrData* ctrl98 = (ArrData*)driver->ragdollPoweredController;
                ctrl98->size = 0;
                int32_t req = ctrl98->size + arr48.size;
                int32_t cap = ctrl98->capAndFlags & 0x3FFFFFFF;
                if (cap < req) {
                    int32_t newCap = req < cap * 2 ? cap * 2 : req;
                    hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, ctrl98, newCap, 0x30);
                }
                if (arr48.size > 0) {
                    uint32_t* dst = (uint32_t*)(ctrl98->data)[(int64_t)ctrl98->size].unk08;
                    for (int32_t i = 0; i < arr48.size; ++i) {
                        if (dst != (uint32_t*)8) {
                            dst[-2] = 0x3E2E147B;
                            dst[-1] = 0;
                            dst[0] = 0x3F800000;
                            dst[1] = 0x3F19999A;
                            dst[2] = 0x3D4CCCCD;
                            dst[3] = 0x3FB33333;
                            dst[4] = 0x3FE66666;
                            dst[5] = 0x3DCCCCCD;
                            dst[6] = 0x3E99999A;
                            dst[7] = 0x3E99999A;
                            dst[8] = 0x3CF5C28F;
                            dst[9] = 0x3DCCCCCD;
                        }
                        dst += 12;
                    }
                }
                ctrl98->size += arr48.size;
                if (arr48.size > 0) {
                    hkString_memCpy((char*)(((ArrData*)driver->ragdollPoweredController))->data, (char*)arr48.data, (char*)(uintptr_t)(arr48.size * 0x30));
                }

                ArrData* ctrl98_2 = (ArrData*)((char*)driver->ragdollPoweredController + 0x10);
                int32_t nbRd = rdSkel->boneCount;
                int32_t cap2 = ctrl98_2->capAndFlags & 0x3FFFFFFF;
                if (cap2 < nbRd) {
                    int32_t newCap2 = nbRd < cap2 * 2 ? cap2 * 2 : nbRd;
                    hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, ctrl98_2, newCap2, 4);
                }
                ctrl98_2->size = nbRd;
                hkString_memCpy((char*)ctrl98_2->data, (char*)map70, (char*)(uintptr_t)(rdSkel->boneCount * 4));

                if (!driver->ragdollPoseWS) {
                    driver->poweredTime = val68;
                }
                float curTime = driver->poweredTime;
                if (curTime < val68) {
                    float t = curTime / val68;
                    void* tmpPose = LifoAlloc(size48);
                    hkbGeneratorOutput__Tracks* p4_4 = *a4;
                    void* ref14 = (void*)((int64_t)p4_4 + (int16_t)(short)p4_4->worldTransformOffset);
                    hkaRagdollInstance* cbRes = (hkaRagdollInstance*)hkbRagdollDriver_getRagdoll((char*)driver);
                    void* arg2 = cbRes->skeleton->parentIndices.data;
                    hkaSkeletonUtils_transformWorldPoseToLocalPose(numBones, arg2, ref14, (void*)driver->ragdollPoseWS, tmpPose);
                    hkaSkeletonUtils_blendPoses(numBones, (long long)tmpPose, (long long)bufRd48, t, (__m128*)bufRd48);
                    float sc = ((Struct_140ac6fb0_x88*)(*(int64_t*)&driver->character->worldFromModel))->scale;
                    hkbRagdollDriver_scalePose(1, rdSkel->boneCount, bufRd48, bufModelSpace, sc);
                    LifoFree(tmpPose, size48);
                }
                if (((Struct_140ac6fb0_a1_2*)driver)->needsControllerReset) {
                    sub_140bf1210((char*)driver->ragdollPoweredController);
                    ((Struct_140ac6fb0_a1_2*)driver)->needsControllerReset = 0;
                }
                sub_140acb120(a3);
                sub_140bf1240((char*)driver->ragdollPoweredController, (unsigned long long)weights78);
                hkaRagdollRigidBodyController_driveToPose((void*)driver->ragdollPoweredController, timestep, bufModelSpace, &rootTransform, 0);
                sub_140bf1240((char*)driver->ragdollPoweredController, 0);
                sub_140acb120(a3);
                driver->poweredTime += timestep;
            } else {
                (((Struct_140ac6fb0_a1_2*)driver)->isPoweredActive) = 0;
            }

            sub_140acb120(a3);
            int res90e0 = sub_140ac90e0((char*)driver, arr32.data, map78, weights80);
            if (arr32.size > 0 && (((Struct_140ac6fb0_a1_2*)driver)->isKeyframeActive) && res90e0) {
                sub_140bf07e0(driver->ragdoll, bufModelSpace);
            }

            void* bufWorldSpace = LifoAlloc(size48);
            Transform48 targetTrans;
            targetTrans.r2 = kVec4_1_1_1_0;
            int32_t updatedCount = 0;
            bool worldComputed = false;

            for (int64_t i = 0; i < numBones64; ++i) {
                hkaRagdollInstance* rd3 = driver->ragdoll;
                int32_t rbIdx = ((int32_t*)rd3->boneToRigidBodyMap.data)[i];
                if (rbIdx >= 0) {
                    char* rb = ((char**)rd3->rigidBodies.data)[rbIdx];
                    if (rb && buf48[i].flag0 != 0) {
                        if ((uint32_t)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&driver->rigidBodyMap, (uint64_t)rb, 0) == 0) {
                            if (buf48[i].flag1 != 0) {
                                targetTrans.r0 = buf48[i].t0;
                                targetTrans.r1 = buf48[i].t1;
                            } else {
                                if (!worldComputed) {
                                    hkaSkeletonUtils_transformLocalPoseToWorldPose(numBones, rdSkel->parentIndices, &rootTransform, bufModelSpace, bufWorldSpace);
                                    worldComputed = true;
                                }
                                BoneWorkItem* ws = (BoneWorkItem*)bufWorldSpace;
                                targetTrans.r0 = ws[i].t0;
                                targetTrans.r1 = ws[i].t1;
                            }
                            sub_140acb120(a3);
                            hkpKeyFrameUtility_applyHardKeyFrame(&targetTrans.r0, &targetTrans.r1, one / timestep, rb);
                            sub_140acb120(a3);
                            ++updatedCount;
                        }
                    }
                }
            }

            if (updatedCount == numBones) {
                (((Struct_140ac6fb0_a1_2*)driver)->areAllBonesUpdated) = 1;
            }

            LifoFree(bufWorldSpace, size48);
            LifoFree(bufModelSpace, size48);
            LifoFree(bufRd48, sizeRd48);
            if ((int32_t)bitCapFlag >= 0) {
                (*(void (**)(void***, void*, uint32_t))((Struct_140ac6fb0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                    &hkContainerHeapAllocator_s_alloc, poseBits, (bitCapFlag & 0x3FFFFFFFu) << 2);
            }
            LifoFree(bufAnim48, sizeAnim48);
        }
    }

    LifoFree(weights80, size4);
    LifoFree(weights78, size4);
    LifoFree(map70, size4);
    LifoFree(map78, size4);

    arr48.size = 0;
    if (arr48.capAndFlags >= 0) {
        (*(void (**)(void***, void*, uint32_t))((Struct_140ac6fb0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr48.data, (arr48.capAndFlags & 0x3FFFFFFF) * 0x30);
    }
    arr48.data = nullptr;
    arr48.capAndFlags = 0x80000000;

    arr32.size = 0;
    if (arr32.capAndFlags >= 0) {
        (*(void (**)(void***, void*, uint32_t))((Struct_140ac6fb0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr32.data, (arr32.capAndFlags & 0x3FFFFFFF) * 0x20);
    }
    arr32.data = nullptr;
    arr32.capAndFlags = 0x80000000;

    LifoFree(buf48, size48);
}
