// name: MoveRootIntoWorldFromModel  // src: GUESS (confidence: medium) (what it does: the root bone's pose goes into the world-from-model track)
// Takes the movement out of the pose: the character is placed where its root bone was, and the root bone becomes the origin.
#include "havok_generator_output.h"
#include "havok_simd.h"
#include "types/hkaSkeleton.h"

static __forceinline int FindRoot(const hkaSkeleton& skeleton) {
    for (int i = 0; i < skeleton.parentIndices.size; ++i)
        if (skeleton.parentIndices.items[i] == -1) return (short)i;
    return -1;
}

extern "C" void sub_140bbcd70(const hkaSkeleton* skeleton, havok::GeneratorOutput* output, const clib::hkQsTransformf* worldFromModel) {
    using namespace hksimd;
    const int root = FindRoot(*skeleton);
    if (root == -1) return;

    havok::Tracks* tracks = output->tracks;
    const clib::hkQsTransformf& rootPose = tracks->Pose()[root];
    const __m128 rotation = Vec(worldFromModel->rotation);
    const __m128 translation = _mm_add_ps(RotateBy(rotation, Vec(rootPose.translation)), Vec(worldFromModel->translation));
    const __m128 turned = MultiplyQuaternions(rotation, Vec(rootPose.rotation));
    const __m128 scale = _mm_mul_ps(Vec(rootPose.scale), Vec(worldFromModel->scale));

    clib::hkQsTransformf& result = *tracks->WorldFromModel();
    Vec(result.translation) = translation;
    Vec(result.rotation) = turned;
    Vec(result.scale) = scale;
    output->tracks->Header(havok::kWorldFromModelTrack).onFraction = 1.0f;

    clib::hkQsTransformf& origin = const_cast<clib::hkQsTransformf&>(output->tracks->Pose()[root]);
    Vec(origin.translation) = _mm_setzero_ps();
    Vec(origin.rotation) = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    Vec(origin.scale) = _mm_set1_ps(1.0f);
}
