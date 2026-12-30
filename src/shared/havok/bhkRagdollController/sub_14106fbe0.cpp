// name: bhkRagdollController::GetScaledPosition  // src: GUESS (confidence: low) (gated on flag at +0x393, scales by 69.99 into float[3])
#include "types/Struct_140aa0a10.h"
#include "types/bhkRagdollController.h"
#include <intrin.h>

namespace {
// Struct_14106fbe0_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106fbe0_unk18_el {
    unsigned char boneTransform[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_14106fbe0_unk18_el) == 0x30, "Struct_14106fbe0_unk18_el layout");
}

namespace {
// Struct_14106fbe0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106fbe0_self {
    unsigned char _pad_0[0x20];
    unsigned char worldFromModel[0xD0];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* localPose;                        // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14106fbe0_self) == 0xF8, "Struct_14106fbe0_self layout");
}
extern "C" char* hkaPose_accessBoneLocalSpace(void* self, int idx);  // 140a9f6c0
struct Xf;
extern "C" void* hkaPose_calculateBoneModelSpace(void* self, int idx);  // 140aa0650
extern "C" void hkVector4_setTransformedPos_a7390(void* out, const void* a, const void* b);  // 140aa7390

extern "C" char sub_14106fbe0(bhkRagdollController* self /* src: GUESS (medium) */, float* outPos /* src: GUESS (medium) */) {
    if (*((char*)&self->unk393)) {
        __m128* rootXf = (__m128*)hkaPose_accessBoneLocalSpace(((Struct_14106fbe0_self*)self)->localPose, 1);  // src: GUESS (low)
        Struct_140aa0a10* hkData = (Struct_140aa0a10*)*(void***)&self->animationPose;  // src: GUESS (low)
        long long boneIdx = *(short*)&self->unk188;  // src: GUESS (low)
        __m128 pos = *rootXf;  // src: GUESS (low)
        void* boneXf;  // src: GUESS (low)
        unsigned char* flags = (unsigned char*)hkData->boneFlags;  // src: GUESS (low)
        // flag bit 2 on the bone selects a model-space transform, otherwise read the local pose entry
        if (flags[4 * boneIdx] & 2)
            boneXf = hkaPose_calculateBoneModelSpace(hkData, boneIdx);
        else
            boneXf = ((Struct_14106fbe0_unk18_el*)hkData->modelSpacePose)[boneIdx].boneTransform;
        hkVector4_setTransformedPos_a7390(&pos, boneXf, &pos);
        hkVector4_setTransformedPos_a7390(&pos, ((Struct_14106fbe0_self*)self)->worldFromModel, &pos);
        float scaledX = pos.m128_f32[0] * 69.991249f;  // src: GUESS (low)
        float scaledY = _mm_shuffle_ps(pos, pos, 0x55).m128_f32[0] * 69.991249f;  // src: GUESS (low)
        outPos[2] = _mm_shuffle_ps(pos, pos, 0xAA).m128_f32[0] * 69.991249f;
        *outPos = scaledX;
        outPos[1] = scaledY;
        return 1;
    }
    return 0;
}
