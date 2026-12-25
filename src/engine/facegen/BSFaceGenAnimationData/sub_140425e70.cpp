// name: `anonymous namespace'::BlendInLipFile  // src: FO4_PDB (?BlendInLipFile@?A0x921d2c37@@YAXMMPEAMI_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 5.0 above the next one)
// Clamped step of two angles (+0x1ac/+0x1b0) toward targets, then bounds them and writes them to out-params.
#include "types/BSFaceGenAnimationData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140425e70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140425e70_self {
    unsigned char _pad_0[0x215];
    unsigned char unk215;  // 215
};
static_assert(sizeof(Struct_140425e70_self) == 0x216, "Struct_140425e70_self layout");
}

extern "C" int DAT_1420a03d0;

extern "C" char sub_140425e70(BSFaceGenAnimationData* self, float stepScale /* src: GUESS (low) */, long long unused /* src: GUESS (low) */, int* outHeading /* src: GUESS (medium) */, int* outPitch /* src: GUESS (medium) */) {
    if (!self->unk21A && ((Struct_140425e70_self*)self)->unk215 && self->unk1D0) {
        float headingCur = *(float*)&self->unk1AC;  // src: GUESS (medium)
        float maxStep = stepScale * (*(float*)&self->unk1E4) * 0.5f;  // src: GUESS (medium)
        float headingDelta = (*(float*)&self->unk1E8) - headingCur;  // src: GUESS (medium)
        float pitchCur = *(float*)&self->unk1B0;  // src: GUESS (medium)
        float negMaxStep = -maxStep;  // src: GUESS (medium)
        float pitchDelta = (*(float*)&self->unk1EC) - pitchCur;  // src: GUESS (medium)
        float headingStep = (headingDelta > maxStep) ? maxStep : ((negMaxStep > headingDelta) ? negMaxStep : headingDelta);  // src: GUESS (medium)
        float pitchStep = (pitchDelta > maxStep) ? maxStep : ((negMaxStep > pitchDelta) ? negMaxStep : pitchDelta);  // src: GUESS (medium)
        float headingNew = headingCur + headingStep;  // src: GUESS (medium)
        *(float*)&self->unk1AC = headingNew;
        *(float*)&self->unk1B0 = pitchCur + pitchStep;
        float rangeDeg = (float)iActorTorsoMaxRotation;  // src: GUESS (low)
        float minRad = rangeDeg * -0.017453292f;  // src: GUESS (low) // degrees -> radians
        float maxRad = rangeDeg * 0.017453292f;  // src: GUESS (low) // degrees -> radians
        if (headingNew > maxRad)
            *(float*)&self->unk1AC = maxRad;
        else if (headingNew < minRad)
            *(float*)&self->unk1AC = minRad;
        float pitchNow = *(float*)&self->unk1B0;  // src: GUESS (medium)
        // +/-0.3927 rad (22.5 deg) pitch limit, written as raw float bits
        if (pitchNow > 0.39269909f) {
            self->unk1B0 = 0x3ec90fdb;
            *outHeading = self->unk1AC;
            *outPitch = self->unk1B0;
            return 1;
        }
        if (pitchNow < -0.39269909f)
            self->unk1B0 = (int)0xbec90fdb;
        *outHeading = self->unk1AC;
        *outPitch = self->unk1B0;
        return 1;
    }
    *outHeading = 0;
    *outPitch = 0;
    return 1;
}
