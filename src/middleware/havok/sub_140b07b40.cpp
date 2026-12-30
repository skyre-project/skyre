// name: hkbDetectCloseToGroundModifier::modify  // src: LE_MAP (?modify@hkbDetectCloseToGroundModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbDetectCloseToGroundModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b07b40: bone / world transform raycast query and distance threshold check
#include "types/hkbDetectCloseToGroundModifier.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140b07b40_physicsInterface: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b07b40_physicsInterface {
    unsigned char _pad_0[0x8];
    unsigned char castRay[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b07b40_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b07b40_v7 {
    unsigned char _pad_0[0x1A0];
    unsigned char position[0x8];  // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b07b40_v7) == 0x1A8, "Struct_140b07b40_v7 layout");
}

namespace {
// Struct_140b07b40_rax_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b07b40_rax_ptr {
    unsigned char _pad_0[0x14];
    short worldDataOffset;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140b07b40_rax_ptr) == 0x16, "Struct_140b07b40_rax_ptr layout");
}

namespace {
// Struct_140b07b40_a3_val: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b07b40_a3_val {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned short worldDataOffset;  // 14  src: GUESS (low)
    unsigned char _pad_16[0x1C];
    unsigned short boneCount;  // 32  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140b07b40_a3_val) == 0x38, "Struct_140b07b40_a3_val layout");
}

namespace {
// Struct_140b07b40_v12_unk50: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b07b40_v12::unk50; class not known)
struct Struct_140b07b40_v12_unk50 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140b07b40_v12_unk50) == 0x28, "Struct_140b07b40_v12_unk50 layout");
}

namespace {
// Struct_140b07b40_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b07b40_v12 {
    unsigned char _pad_0[0x30];
    void* ragdollDriver;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    Struct_140b07b40_v12_unk50* setup;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b07b40_v12) == 0x58, "Struct_140b07b40_v12 layout");
}

namespace {
// Struct_140b07b40_v14_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b07b40_v14::unk30; class not known)
struct Struct_140b07b40_v14_unk30 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140b07b40_v14_unk30) == 0x8, "Struct_140b07b40_v14_unk30 layout");
}

namespace {
// Struct_140b07b40_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b07b40_v14 {
    unsigned char _pad_0[0x10];
    void* rigidBodies;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    Struct_140b07b40_v14_unk30* boneToBodyMap;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b07b40_v14) == 0x38, "Struct_140b07b40_v14 layout");
}

extern "C" void* hkbCharacter_getRaycastInterface(void* self);  // 140ad7f70
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" void hkbGeneratorOutputUtils_calcBoneModelSpace(int bone, void* output, void* skeleton, __m128* modelFromBone);  // 140ad8a40
extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, __m128* transform, __m128* point);  // 140aa7390
extern "C" __m128* hkbContext_getWorldUpWS(void* self);  // 140acaea0
extern "C" char* hkbContext_getWorld(void* self);  // 140acae70
extern "C" __int64 hkpWorld_lock(__int64 self);  // 140b58b50
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80

extern "C" float DAT_141867468;
extern "C" __m128 xmmword_141B5C730;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b07b40(hkbDetectCloseToGroundModifier* self, void** context, char** output) {
    void* physicsInterface = hkbCharacter_getRaycastInterface(*context);
    Struct_140b07b40_v7* attachedBody = nullptr;
    Struct_140b07b40_a3_val* a3_val = (Struct_140b07b40_a3_val*)*output;
    int unk32;
    if (a3_val->trackCount <= 2)
        unk32 = 0;
    else
        unk32 = (int16_t)a3_val->boneCount;

    int animBoneIndex = self->animBoneIndex;
    if (animBoneIndex < unk32) {
        bool is_neg1 = (self->boneIndex == -1);
        float dist = kFloat_3p40282e38;
        Struct_140b07b40_v12* character = (Struct_140b07b40_v12*)*context;

        __m128 castEnd;
        __m128 castStart;
        __m128 hitNormal;
        __m128 modelBones[6];
        char castResult;

        __m128 bonePosition;
        if (!is_neg1) {
            char* unk30 = (char*)character->ragdollDriver;
            Struct_140b07b40_v14* ragdollInstance = (Struct_140b07b40_v14*)(unk30 ? (char*)hkbRagdollDriver_getRagdoll(unk30) : (char*)attachedBody);
            int64_t bodyIndex = ((int32_t*)ragdollInstance->boneToBodyMap)[self->boneIndex];
            if (bodyIndex >= 0)
                attachedBody = (Struct_140b07b40_v7*)((char**)ragdollInstance->rigidBodies)[bodyIndex];
            bonePosition = *(__m128*)&attachedBody->position;
            castStart = bonePosition;
        } else {
            void* r8_ptr = character->setup->unk20;
            hkbGeneratorOutputUtils_calcBoneModelSpace(animBoneIndex, output, r8_ptr, modelBones);
            Struct_140b07b40_rax_ptr* rax_ptr = (Struct_140b07b40_rax_ptr*)*output;
            hkVector4_setTransformedPos_a7390(&castStart, (__m128*)((char*)rax_ptr + (int16_t)rax_ptr->worldDataOffset), modelBones);
            bonePosition = castStart;
        }

        __m128 negatedDistance = _mm_xor_ps(_mm_set_ss(self->raycastDistanceDown), xmmword_141B5C730);
        castEnd = bonePosition;
        __m128* dir = hkbContext_getWorldUpWS(context);
        __m128 shuf = _mm_shuffle_ps(negatedDistance, negatedDistance, 0);
        castEnd = _mm_add_ps(castEnd, _mm_mul_ps(shuf, *dir));

        char* lock1 = hkbContext_getWorld(context);
        hkpWorld_lock((__int64)lock1);

        typedef char*(__fastcall * VFunc8)(void*, char*, __m128*, __m128*, uint32_t, float*, __m128*);
        VFunc8 fn = *(VFunc8*)&((Struct_140b07b40_physicsInterface*)(*(char**)physicsInterface))->castRay[0];
        char* hit_res = fn(physicsInterface, &castResult, &castStart, &castEnd, self->collisionFilterInfo, &dist, &hitNormal);
        bool hit = (*hit_res != 0);

        char* lock2 = hkbContext_getWorld(context);
        hkpWorld_unlock(lock2);

        self->isCloseToGround = 0;
        if (hit && (dist * self->raycastDistanceDown) < self->closeToGroundHeight) {
            self->isCloseToGround = 1;
        }
    }
}
