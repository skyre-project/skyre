// name: hkbTwistModifierUtils::modifyInternal  // src: LE_MAP (?modifyInternal@hkbTwistModifierUtils@@SAXAAVhkbTwistModifier@@AAVhkbGeneratorOutput@@PBVhkQsTransform@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Twists a chain of bones, such as a spine, about an axis: shares the modifier's angle out among the bones, evenly or with more
// for the first ones, and adds each share to its bone's rotation or puts it there instead.
#include "havok_simd.h"
#include "types/hkbTwistModifier.h"

using namespace hksimd;

enum SetAngleMethod { kLinear,
                      kRamped };  // src: EXE (hkbTwistModifier::SetAngleMethod)
enum RotationAxisCoordinates { kModelSpace,
                               kLocalSpace };  // src: EXE (hkbTwistModifier::RotationAxisCoordinates)

struct Transform {  // hkQsTransform
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};

struct Track {
    short capacity;                     // 00
    short count;                        // 02
    short offset;                       // 04  from the start of Tracks
    char unk06[0xA];
};
struct Tracks {  // hkbGeneratorOutput::Tracks
    int unk00;
    int trackCount;  // 04
    int unk08[2];
    Track tracks[3];  // 10  (there may be more)
};
static_assert(sizeof(Tracks) == 0x40, "Tracks layout");
struct GeneratorOutput {
    Tracks* tracks;
};  // hkbGeneratorOutput

extern "C" long long hkbGeneratorOutput_FillMissingBones(long long* output, long long referencePose);  // 140aece40: makes sure that each bone has a transform
extern "C" void hkQuaternion_setAxisAngle(float* rotation, const __m128* axis, float angle);  // 140aa46d0: the rotation about an axis

static constexpr int kPoseTrack = 2;

static __forceinline bool HasBones(const hkbTwistModifier* modifier, const Tracks* tracks) {
    const int boneCount = tracks->trackCount <= kPoseTrack ? 0 : tracks->tracks[kPoseTrack].count;
    const int first = modifier->startBoneIndex;
    const int last = modifier->endBoneIndex;
    return first >= 0 && last >= 0 && (first < boneCount || last < boneCount);
}

static __forceinline __m128 Normalize(__m128 v) { return _mm_mul_ps(v, _mm_set1_ps(FastReciprocalSqrt(Dot3(v, v)))); }

extern "C" void sub_140b297b0(hkbTwistModifier* modifier, GeneratorOutput* output, const Transform* referencePose) {
    constexpr float kRadiansPerDegree = 0.017453292f;
    if (!HasBones(modifier, output->tracks) || modifier->boneChainIndices.size <= 0)
        return;
    hkbGeneratorOutput_FillMissingBones((long long*)output, (long long)referencePose);
    auto* pose = (Transform*)((char*)output->tracks + output->tracks->tracks[kPoseTrack].offset);

    __m128 parentInModel = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    if (modifier->rotationAxisCoordinates == kModelSpace) {
        const short* parents = (const short*)modifier->parentBoneIndices.data;
        for (int i = 0; i < modifier->parentBoneIndices.size; ++i)
            parentInModel = MultiplyQuaternions(pose[parents[i]].rotation, parentInModel);
    }

    const int count = modifier->boneChainIndices.size;
    const float share = 1.0f / (float)count;
    float angle = (modifier->twistAngle * kRadiansPerDegree) * share;
    if (modifier->setAngleMethod == kRamped)
        angle *= share * 2.0f;
    for (int i = 0; i < count; ++i) {
        if (modifier->setAngleMethod == kRamped)
            angle /= (float)i + 0.5f;  // retail divides the angle of the bone before, not the first one
        __m128 axis = Vec(modifier->axisOfRotation);
        if (modifier->rotationAxisCoordinates == kModelSpace)
            axis = Normalize(RotateBy(Conjugate(parentInModel), axis));
        __m128 twist;
        hkQuaternion_setAxisAngle((float*)&twist, &axis, angle);
        __m128& bone = pose[((const short*)modifier->boneChainIndices.data)[i]].rotation;
        bone = modifier->isAdditive ? MultiplyQuaternions(twist, bone) : twist;
        if (modifier->rotationAxisCoordinates == kModelSpace)
            parentInModel = MultiplyQuaternions(parentInModel, bone);
    }
}
