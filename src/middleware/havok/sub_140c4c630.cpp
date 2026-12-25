// name: hkaSplineCompressedAnimation::TrackCompressionParams::isOk  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.733, 3 matched callees agree; declared hkBool hkaSplineCompressedAnimation::TrackCompressionParams::isOk(void)const)
// Says whether the settings for compressing a track make sense, and warns if the numbers will be stored with fewer bits than the
// wanted precision needs.
#include "havok_error.h"
#include "types/hkaSplineCompressedAnimation__TrackCompressionParams.h"

extern "C" bool* hkaSplineCompressedAnimation_TrackCompressionParams_validQuantization_4c610(bool* result, int scalarQuantization);  // 140c4c610: is it a known kind?
extern "C" bool* hkaSplineCompressedAnimation_TrackCompressionParams_validQuantization_4c5f0(bool* result, int rotationQuantization);  // 140c4c5f0: is it a known kind?
extern "C" float GetFixedPointScale(int scalarQuantization);  // 140c4c950: the largest error of a number between 0 and 1
extern "C" float sub_140c4c8f0(int rotationQuantization);  // the same for rotations
extern "C" float DAT_141a1605c;  // 0.162602

namespace {
__forceinline void WarnAboutPrecision(const char* text, int line) {
    havok::ReportWarning(text, 0xABBA5A61, "Animation\\SplineCompressed\\hkaSplineCompressedAnimation.cpp", line);
}
}  // namespace

extern "C" bool* sub_140c4c630(const hkaSplineCompressedAnimation__TrackCompressionParams* self, bool* result) {
    bool known;
    const bool validQuantization = *hkaSplineCompressedAnimation_TrackCompressionParams_validQuantization_4c610(&known, self->translationQuantizationType) && *hkaSplineCompressedAnimation_TrackCompressionParams_validQuantization_4c5f0(&known, self->rotationQuantizationType) &&
                                   *hkaSplineCompressedAnimation_TrackCompressionParams_validQuantization_4c610(&known, self->scaleQuantizationType) && *hkaSplineCompressedAnimation_TrackCompressionParams_validQuantization_4c610(&known, self->floatQuantizationType);
    const bool validTolerance = self->translationTolerance >= 0.0f && !(self->rotationTolerance < 0.0f) && !(self->scaleTolerance < 0.0f) &&
                                !(self->floatingTolerance < 0.0f);

    if (!(self->translationTolerance >= GetFixedPointScale(self->translationQuantizationType)))
        WarnAboutPrecision(
            "Quantization may be limiting translation quality.  If artifacts are visible, try increasing the number of translation quantization bits.", 0x4F);
    if (GetFixedPointScale(self->scaleQuantizationType) > self->scaleTolerance)
        WarnAboutPrecision("Quantization may be limiting scale quality.  If artifacts are visible, try increasing the number of scale quantization bits.",
                           0x54);
    if (GetFixedPointScale(self->floatQuantizationType) > self->floatingTolerance)
        WarnAboutPrecision("Quantization may be limiting float quality.  If artifacts are visible, try increasing the number of float quantization bits.",
                           0x59);
    if (sub_140c4c8f0(self->rotationQuantizationType) * DAT_141a1605c > self->rotationTolerance)
        WarnAboutPrecision(
            "Quantization may be limiting rotation quality.  If artifacts are visible, try increasing the number of rotation quantization bits.", 0x64);

    *result = validQuantization && validTolerance;
    return result;
}
