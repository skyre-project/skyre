// name: hkbClipGenerator::activateInternal  // src: HAVOK_SDK (declared in hkbClipGenerator.h; puts the crop amounts and the start time into the animation control, then sorts the triggers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aeb420: per-frame float state update (clamp/recompute) then tail-call sub_140aea660.
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/hkaAnimationBinding.h"
#include "types/hkbClipGenerator.h"
#include "types/hkaDefaultAnimationControl.h"

namespace {
// Struct_140aeb420_v6_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140aeb420_v6::unk18; class not known)
struct Struct_140aeb420_v6_unk18 {
    unsigned char _pad_0[0x14];
    float unk14;  // 14
};
static_assert(sizeof(Struct_140aeb420_v6_unk18) == 0x18, "Struct_140aeb420_v6_unk18 layout");
}

namespace {
// Struct_140aeb420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbClipGenerator at the same offsets
}

extern "C" float hkbClipGenerator_getDurationLocalTime(void* self);  // 140ae9710
extern "C" float hkbClipGenerator_computeStartTime(void* self);  // 140aea620
extern "C" void* hkbClipGenerator_sortTriggers(void* self);  // 140aea660
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141829440[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140aeb420(hkbClipGenerator* clip /* src: GUESS (medium) */) {
    hkbClipGenerator* self = clip;
    hkaDefaultAnimationControl* unk88 = self->animationControl;
    float unk58 = self->cropStartAmountLocalTime;
    unk88->cropStartAmountLocalTime = unk58;
    if (!(unk58 <= unk88->localTime))
        unk88->localTime = unk58;

    hkaDefaultAnimationControl* animationControl = self->animationControl;
    hkaAnimationBinding* unk38 = animationControl->binding;
    if (unk38) {
        if (unk38->animation) {
            float unk5C = self->cropEndAmountLocalTime;
            animationControl->cropEndAmountLocalTime = unk5C;
            float remainingGap = ((Struct_140aeb420_v6_unk18 *)unk38->animation)->unk14 - unk5C;
            if (remainingGap <= animationControl->localTime)
                animationControl->localTime = remainingGap;
        }
    }

    if (self->mode == 2) {
        float timeRemaining = hkbClipGenerator_getDurationLocalTime(self);
        hkaDefaultAnimationControl* heldControl = self->animationControl;
        float heldTime = (float)(timeRemaining * self->userControlledTimeFraction) + self->cropStartAmountLocalTime;
        self->localTime = heldTime;
        heldControl->localTime = heldTime;
    } else {
        if (!self->ignoreStartTime) {
            float startOffset = hkbClipGenerator_computeStartTime(self) + self->cropStartAmountLocalTime;
            hkaDefaultAnimationControl* secondControl = self->animationControl;
            self->localTime = startOffset;
            secondControl->localTime = startOffset;
        }
        hkaDefaultAnimationControl* thirdControl = self->animationControl;
        float unk9C = thirdControl->cropStartAmountLocalTime;
        float copy = self->localTime - unk9C;
        float timeRemaining = hkbClipGenerator_getDurationLocalTime(self);
        if (self->playbackSpeed >= 0.0f) {
            if (copy == timeRemaining)
                copy = 0.0f;
        } else if (copy == 0.0f) {
            copy = timeRemaining;
        }
        float unk10 = unk9C + copy;
        self->localTime = unk10;
        thirdControl->localTime = unk10;
    }

    self->atEnd = 0;
    (*(__m128*)&self->extractedMotion) = _mm_setzero_ps();
    (*(__m128*)&self->extractedMotion.rotation) = *(__m128*)kVec4_0_0_0_1_copy2;
    *(__m128*)&self->extractedMotion.scale = *(__m128*)kVec4_1;
    self->pingPongBackward = 0;
    (*(unsigned int*)&self->previousUserControlledTimeFraction) = *(unsigned int*)&self->userControlledTimeFraction;
    self->time = 0.0f;
    return hkbClipGenerator_sortTriggers(self);
}
