// name: ScrollBar::StepForward  // src: GUESS (confidence: medium) (increments stepIndex, tweens to next step, clamps to CalcMaxScroll and clears canScrollMore)
// sub_1415ea7d0: advances scroll step and updates tween state (or clamps at max scroll).
#include <stddef.h>
#include <stdint.h>

namespace {
struct ScrollTarget {
    char pad_00[0x10];
    float minVal;                       // 0x10
    float pad_14;                       // 0x14
    float maxVal;                       // 0x18
};

#pragma pack(push, 4)  // elapsed is a qword at +0xbc in retail
struct ScrollObj {
    char pad_00[0x10];
    float minVal;                       // 0x10
    float pad_14;                       // 0x14
    float maxVal;                       // 0x18
    char pad_1c[0x84];
    ScrollTarget* target;               // 0xA0
    float currentPos;                   // 0xA8
    float startPos;                     // 0xAC
    float endPos;                       // 0xB0
    int32_t tweenMode;                  // 0xB4
    float duration;                     // 0xB8
    uint64_t elapsed;                   // 0xBC
    float stepSize;                     // 0xC4
    int32_t stepIndex;                  // 0xC8
    float extraExtent;                  // 0xCC
    char pad_d0[0x1c];
    uint8_t canScrollMore;  // 0xEC
};
#pragma pack(pop)
static_assert(offsetof(ScrollObj, elapsed) == 0xbc && offsetof(ScrollObj, stepSize) == 0xc4 && offsetof(ScrollObj, stepIndex) == 0xc8, "retail layout");

__forceinline float CalcMaxScroll(ScrollObj* self) {
    float viewH = self->maxVal - self->minVal;
    float contentH = (self->target->maxVal - self->target->minVal) + self->extraExtent;
    if (contentH < viewH)
        return 0.0f;
    return (contentH - viewH) + 250.0f;
}

__forceinline void SetTweenTarget(ScrollObj* self, float targetPos) {
    float cur = self->currentPos;
    float dur = 0.35f;
    float nextCur;
    if (cur == targetPos) {
        dur = 0.0f;
        nextCur = targetPos;
    } else {
        nextCur = cur;
    }
    self->currentPos = nextCur;
    self->elapsed = 0;
    self->startPos = cur;
    self->endPos = targetPos;
    self->duration = dur;
    self->tweenMode = 1;
}

__forceinline void SetStepIndex(ScrollObj* self, int32_t newStep) {
    if (newStep != self->stepIndex) {
        self->stepIndex = newStep;
        SetTweenTarget(self, (float)newStep * self->stepSize);
    }
}
}  // namespace

extern "C" void sub_1415ea7d0(ScrollObj* self) {
    int32_t nextStep = self->stepIndex + 1;
    if ((float)nextStep * self->stepSize >= CalcMaxScroll(self)) {
        SetTweenTarget(self, CalcMaxScroll(self));
        self->canScrollMore = 0;
    } else {
        SetStepIndex(self, nextStep);
    }
}
