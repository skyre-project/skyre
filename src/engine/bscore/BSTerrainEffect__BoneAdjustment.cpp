// BSTerrainEffect__BoneAdjustment: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTerrainEffect__BoneAdjustment.h
#include "types/BSTerrainEffect__BoneAdjustment.h"
#include "types/TES.h"
#include <windows.h>
#include <math.h>
#include "ni_math.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names
namespace {
// Struct_1404b6b40_self_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404b6b40_self::unk28; class not known)
struct Struct_1404b6b40_self_unk28 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404b6b40_self_unk28) == 0xA8, "Struct_1404b6b40_self_unk28 layout");
}
namespace {
// Struct_1404b6b40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b6b40_self {
    unsigned char _pad_0[0x28];
    Struct_1404b6b40_self_unk28* bone;  // 28  // src: FO4_PDB (confidence: medium) (BSTerrainEffect::BoneAdjustment::pBone)
    float height;                        // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404b6b40_self) == 0x38, "Struct_1404b6b40_self layout");
}
extern "C" TES* DAT_1432303b8;
struct TES;
extern "C" const clib::NiPoint3 DAT_1420ced68;
extern "C" const clib::NiPoint3 DAT_14331c458;
extern "C" __m128 sincosf_a8050(float angle);
// 1415a8050: sincosf: the sine in the first lane, the cosine in the second
namespace {
// One model of the effect; src: SHAPE
struct Struct_1404b6b90_instance {
    clib::NiMatrix3 rotation;  // 00  // src: GUESS (confidence: high) (nine floats, written as a rotation)
    unsigned int _pad_24;
    NiAVObject* bone;                   // 28  // src: FO4_PDB (confidence: medium) (BSTerrainEffect::BoneAdjustment::pBone)
    float heightAboveLand;              // 30  // src: GUESS (confidence: medium) (sub_1404b7c60 sets it before the call)
    unsigned int _pad_34;
};
static_assert(sizeof(Struct_1404b6b90_instance) == 0x38, "Struct_1404b6b90_instance layout");

__forceinline float AngleOfCosine(float cosine) {
    const float kPi = 3.1415927f;
    if (!(cosine > -1.0f))
        return kPi;
    return cosine < 1.0f ? acosf(cosine) : 0.0f;
}

__forceinline clib::NiMatrix3 RotationAbout(const clib::NiPoint3& axis, float angle) {
    const __m128 sineAndCosine = sincosf_a8050(angle);
    const float sine = _mm_cvtss_f32(sineAndCosine);
    const float cosine = _mm_cvtss_f32(_mm_shuffle_ps(sineAndCosine, sineAndCosine, 1));
    const float rest = 1.0f - cosine;
    const float xy = axis.x * axis.y * rest, xz = axis.x * axis.z * rest, yz = axis.y * axis.z * rest;
    const float sineX = sine * axis.x, sineY = sine * axis.y, sineZ = sine * axis.z;
    return {{{axis.x * axis.x * rest + cosine, sineZ + xy, xz - sineY},
             {xy - sineZ, axis.y * axis.y * rest + cosine, sineX + yz},
             {sineY + xz, yz - sineX, axis.z * axis.z * rest + cosine}}};
}
}

// sub_1404b6b40  name: BSTerrainEffect::BoneAdjustment::SampleHeight  // src: FO4_PDB (order: between 1404b6a90 and 1404b6ec0; same size, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 71, here 71)
// sub_1404b6b40: calls sub_1401a53d0 with this->[0x28]+0xa0 and stores (out - a2) into this->[0x30]
char BSTerrainEffect__BoneAdjustment::SampleHeight(float offset /* src: GUESS (low) */) {
    SKD_FN(1404b6b40);
    Struct_1404b6b40_self* self /* src: GUESS (medium) */ = (Struct_1404b6b40_self*)this;
    float landHeight;  // src: GUESS (medium)  // land height output of TES::GetLandHeight
    // TES::GetLandHeight writes the land height to landHeight and returns a success flag
    char found = g_tes->GetLandHeight((float*)&self->bone->unkA0, (unsigned*)&landHeight);  // src: GUESS (low)
    self->height = landHeight - offset;
    return found;  // src: GUESS (low)
}

// sub_1404b6b90  name: BSTerrainEffect::BoneAdjustment::SampleOrientation  // src: FO4_PDB (order: between 1404b6a90 and 1404b6ec0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 537, here 806)
// sub_1404b6b90: the rotation that tilts one model of a terrain effect from straight up to the slope of the land under it.
void BSTerrainEffect__BoneAdjustment::SampleOrientation(const clib::NiMatrix3* toEffect /* src: GUESS (medium) */) {
    SKD_FN(1404b6b90);
    Struct_1404b6b90_instance* instance /* src: GUESS (high) */ = (Struct_1404b6b90_instance*)this;
    clib::NiPoint3 vertexNormal = g_BSCubeMapCamera_SetFace_float_6;  // src: GUESS (low)
    clib::NiPoint3 normal = g_BSCubeMapCamera_SetFace_float_6;  // src: GUESS (high)
    g_tes->GetLandNormal((float*)&instance->bone->world.translate, (unsigned*)&vertexNormal, &normal);
    normal = ni_math::Rotate(*toEffect, normal);
    const clib::NiPoint3 axis = ni_math::Unitized(ni_math::Cross(normal, g_BSCubeMapCamera_SetFace_float_6));  // src: GUESS (high)
    if (ni_math::operator==(axis, NiPoint3_ZERO))
        return;
    const float angle = AngleOfCosine(ni_math::Dot(normal, g_BSCubeMapCamera_SetFace_float_6));  // src: GUESS (high)
    instance->rotation = RotationAbout(axis, angle);
}
