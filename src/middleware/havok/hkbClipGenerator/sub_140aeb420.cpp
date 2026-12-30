// name: hkbClipGenerator::activateInternal  // src: HAVOK_SDK (declared in hkbClipGenerator.h; puts the crop amounts and the start time into the animation control, then sorts the triggers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aeb420: per-frame float state update (clamp/recompute) then tail-call sub_140aea660.
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aeb420_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aeb420_v10 {
    unsigned char _pad_0[0x10];
    float time;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140aeb420_v10) == 0x14, "Struct_140aeb420_v10 layout");
}

namespace {
// Struct_140aeb420_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aeb420_v13 {
    unsigned char _pad_0[0x10];
    float startOffset;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140aeb420_v13) == 0x14, "Struct_140aeb420_v13 layout");
}

namespace {
// Struct_140aeb420_v6_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140aeb420_v6::unk18; class not known)
struct Struct_140aeb420_v6_unk18 {
    unsigned char _pad_0[0x14];
    float unk14;  // 14
};
static_assert(sizeof(Struct_140aeb420_v6_unk18) == 0x18, "Struct_140aeb420_v6_unk18 layout");
}

namespace {
// Struct_140aeb420_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aeb420_v6 {
    unsigned char _pad_0[0x18];
    Struct_140aeb420_v6_unk18* animation;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140aeb420_v6) == 0x20, "Struct_140aeb420_v6 layout");
}

namespace {
// Struct_140aeb420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbClipGenerator at the same offsets
struct Struct_140aeb420_self {
    unsigned char _pad_0[0x58];
    float cropStartAmountLocalTime;                        // 58
    float cropEndAmountLocalTime;                        // 5C
    unsigned char _pad_60[0x4];
    float playbackSpeed;  // 64
    unsigned char _pad_68[0x4];
    float userControlledTimeFraction;  // 6C
    unsigned char _pad_70[0x2];
    unsigned char mode;  // 72
    unsigned char _pad_73[0x15];
    void* animationControl;  // 88
    unsigned char _pad_90[0x20];
    unsigned char extractedMotion[0x10];          // B0  src: SHAPE (embedded object: address only)
    unsigned char extractedRotation[0x10];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extractedScale[0x20];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float localTime;                        // F0
    unsigned int time;                 // F4
    unsigned int previousUserControlledTimeFraction;                 // F8
    unsigned char _pad_FC[0x8];
    unsigned char atEnd;               // 104
    unsigned char ignoreStartTime;               // 105
    unsigned char pingPongBackward;               // 106
    unsigned char _pad_107[0x1];
};
static_assert(sizeof(Struct_140aeb420_self) == 0x108, "Struct_140aeb420_self layout");
}

namespace {
// Struct_140aeb420_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aeb420_v5 {
    unsigned char _pad_0[0x10];
    float remainingGap;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x24];
    void* binding;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x5C];
    float cropStartTime;                        // 9C  src: GUESS (medium)
    float cropEndTime;                        // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_140aeb420_v5) == 0xA8, "Struct_140aeb420_v5 layout");
}

extern "C" float hkbClipGenerator_getDurationLocalTime(void* self);  // 140ae9710
extern "C" float hkbClipGenerator_computeStartTime(void* self);  // 140aea620
extern "C" void* hkbClipGenerator_sortTriggers(void* self);  // 140aea660
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141829440[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140aeb420(Struct_140aeb420_self* clip /* src: GUESS (medium) */) {
    Struct_140aeb420_self* self = clip;
    Struct_140aeb420_v5* unk88 = (Struct_140aeb420_v5*)self->animationControl;
    float unk58 = self->cropStartAmountLocalTime;
    unk88->cropStartTime = unk58;
    if (!(unk58 <= unk88->remainingGap))
        unk88->remainingGap = unk58;

    Struct_140aeb420_v5* animationControl = (Struct_140aeb420_v5*)self->animationControl;
    Struct_140aeb420_v6* unk38 = (Struct_140aeb420_v6*)animationControl->binding;
    if (unk38) {
        if (unk38->animation) {
            float unk5C = self->cropEndAmountLocalTime;
            animationControl->cropEndTime = unk5C;
            float remainingGap = unk38->animation->unk14 - unk5C;
            if (remainingGap <= animationControl->remainingGap)
                animationControl->remainingGap = remainingGap;
        }
    }

    if (self->mode == 2) {
        float timeRemaining = hkbClipGenerator_getDurationLocalTime(self);
        Struct_140aeb420_v10* heldControl = (Struct_140aeb420_v10*)self->animationControl;
        float heldTime = (float)(timeRemaining * self->userControlledTimeFraction) + self->cropStartAmountLocalTime;
        self->localTime = heldTime;
        heldControl->time = heldTime;
    } else {
        if (!self->ignoreStartTime) {
            float startOffset = hkbClipGenerator_computeStartTime(self) + self->cropStartAmountLocalTime;
            Struct_140aeb420_v13* secondControl = (Struct_140aeb420_v13*)self->animationControl;
            self->localTime = startOffset;
            secondControl->startOffset = startOffset;
        }
        Struct_140aeb420_v5* thirdControl = (Struct_140aeb420_v5*)self->animationControl;
        float unk9C = thirdControl->cropStartTime;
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
        thirdControl->remainingGap = unk10;
    }

    self->atEnd = 0;
    (*(__m128*)&self->extractedMotion) = _mm_setzero_ps();
    (*(__m128*)&self->extractedRotation) = *(__m128*)kVec4_0_0_0_1_copy2;
    *(__m128*)&self->extractedScale = *(__m128*)kVec4_1;
    self->pingPongBackward = 0;
    self->previousUserControlledTimeFraction = *(unsigned int*)&self->userControlledTimeFraction;
    self->time = 0;
    return hkbClipGenerator_sortTriggers(self);
}
