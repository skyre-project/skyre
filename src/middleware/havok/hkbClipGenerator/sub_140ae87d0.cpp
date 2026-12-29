// name: hkbClipGenerator::Generate  // src: COMMONLIB (vtable slot 0x17: void Generate(const hkbContext& a_context) override)
// Puts out the pose of the clip at its local time: the world-from-model transform after the motion of this step, the bones and
// the float tracks, and the motion itself.
#include "havok_generator_output.h"
#include "havok_object.h"
#include "havok_qs_transform.h"
#include "havok_timer.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkaSkeleton.h"
#include "types/hkbCharacter.h"
#include "types/hkbCharacterData.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbClipGenerator.h"
#include "types/hkbContext.h"

using havok::GeneratorOutput;
using havok::QsValue;
using havok::TrackIndex;
using havok::Tracks;

struct BitField {  // hkBitField
    clib::hkArrayOf<unsigned int> words;  // 00
    int numBits;                          // 10
    unsigned int pad14;                   // 14
};
static_assert(offsetof(BitField, numBits) == 0x10 && sizeof(BitField) == 0x18, "BitField layout");

constexpr TrackIndex kFloatTrack = (TrackIndex)3;  // TRACK_FLOAT_SLOTS
constexpr int8_t kBlendAdditive = 1;  // hkaAnimationBinding::ADDITIVE
constexpr uint8_t kForceDensePose = 8;  // hkbClipGenerator::FLAG_FORCE_DENSE_POSE
constexpr uint8_t kAdditiveTrack = 1;  // src: GUESS (confidence: medium) (set only for an additive clip)
constexpr float kNotAnimated = 3.40282e+38f;  // HK_REAL_MAX: a float slot without a track
constexpr int kFloatsPerGroup = 4;

// Where the clip is `timeOffset` seconds from now.
extern "C" void hkbClipGenerator_sampleAnimationTracks(hkbClipGenerator* self, const hkbContext* context, clib::hkQsTransformf* pose, int numBones, float* floats,
                                                       int numFloats, void* animationCache, BitField* animatedBones);  // samples the animation
extern "C" void hkaSampleAndCombineUtils_scaleTranslations(float scale, clib::hkQsTransformf* pose, int numBones);  // 140bf06e0: scales the translations
extern "C" void hkbGeneratorOutput_FillMissingBones(GeneratorOutput* output, const clib::hkQsTransformf* referencePose);  // 140aece40: fills in the other bones

static __forceinline QsValue MotionOf(hkbClipGenerator* self, const hkbContext& context, float timeOffset) {
    if (!(timeOffset > 0.0f)) return havok::Load(self->extractedMotion);
    float localTime, time;
    unsigned int numLoops;
    bool atEnd;
    clib::hkQsTransformf motion;
    self->computeBeginAndEndLocalTime(timeOffset, &localTime, &time, &numLoops, &atEnd);
    self->computeExtractedMotion((char*)&context, localTime, time, numLoops, (char*)&motion);
    return havok::Load(motion);
}

// Every float slot gets the value for "no track"; they are written in groups of four.
static __forceinline void ClearFloats(float* floats, int numFloats, float value) {
    const int numGroups = (int)((numFloats * sizeof(float) + 15) / 16);
    for (int i = 0; i < numGroups * kFloatsPerGroup; ++i) floats[i] = value;
}

static __forceinline void SamplePose(hkbClipGenerator* self, const hkbContext& context, GeneratorOutput& output, BitField& animatedBones) {
    Tracks* tracks = output.tracks;
    const int numBones = tracks->NumPoseTransforms();
    const hkaAnimationBinding* binding = self->animationControl->binding;
    const bool isAdditive = binding && binding->blendHint == kBlendAdditive;

    float* floats = nullptr;
    int numFloats = 0;
    if (tracks->Has(kFloatTrack) && !self->mapperData) {
        numFloats = tracks->Header(kFloatTrack).numData;
        floats = tracks->Data<float>(kFloatTrack);
        if (numFloats > 0) {
            ClearFloats(floats, numFloats, isAdditive ? 0.0f : kNotAnimated);
            output.tracks->Header(kFloatTrack).onFraction = 1.0f;
        }
    }

    // the flags have their place behind the bones
    const int numWords = (numBones + 1 + 31) >> 5;
    animatedBones.numBits = numBones + 1;
    animatedBones.words.items = (unsigned int*)(output.tracks->Pose() + numBones);
    animatedBones.words.size = numWords;
    animatedBones.words.capacityAndFlags = numWords | havok::kArrayDontFree;
    for (int i = 0; i < animatedBones.words.size; ++i) animatedBones.words.items[i] = 0;
    hkbClipGenerator_sampleAnimationTracks(self, &context, (clib::hkQsTransformf*)output.tracks->Pose(), numBones, floats, numFloats, context.animationCache, &animatedBones);

    const float scale = context.character->setup->data->scale;
    auto* pose = (clib::hkQsTransformf*)output.tracks->Pose();
    hkaSampleAndCombineUtils_scaleTranslations(scale, pose, output.tracks->NumPoseTransforms());
    if (!isAdditive) hksimd::Vec(pose[0].scale) = hksimd::Scale(hksimd::Vec(pose[0].scale), scale);

    if (self->flags & kForceDensePose)
        hkbGeneratorOutput_FillMissingBones(&output, isAdditive ? nullptr : context.character->setup->animationSkeleton->referencePose.items);
    output.tracks->Header(havok::kPoseTrack).onFraction = 1.0f;
    if (isAdditive) output.tracks->Header(havok::kPoseTrack).flags |= kAdditiveTrack;
}

extern "C" void sub_140ae87d0(hkbClipGenerator* self, const hkbContext* context, const GeneratorOutput** activeChildrenOutput, GeneratorOutput* output,
                              float timeOffset) {
    self->animationControl->localTime = self->localTime;

    const QsValue motion = MotionOf(self, *context, timeOffset);
    const auto& worldFromModel = *(const clib::hkQsTransformf*)context->character->worldFromModel;
    havok::Store(*output->tracks->WorldFromModel(), Multiply(havok::Load(worldFromModel), motion));

    if (output->tracks->NumPoseTransforms()) {
        BitField animatedBones;
        {
            havok::TimerScope timer("TthkbClipGenerator::generate");
            SamplePose(self, *context, *output, animatedBones);
        }
        havok::FreeArray<4>(animatedBones.words);
    }

    output->tracks->Header(havok::kWorldFromModelTrack).onFraction = 1.0f;
    if (output->tracks->Has(havok::kExtractedMotionTrack)) {
        havok::Store(*output->tracks->Data<clib::hkQsTransformf>(havok::kExtractedMotionTrack), motion);
        output->tracks->Header(havok::kExtractedMotionTrack).onFraction = 1.0f;
    }
}
