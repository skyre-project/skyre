// name: ScrollBar::ScrollToNextStep  // src: GUESS (confidence: medium) (increments curStep, clamps target to MaxScroll, starts a 0.35s scroll animation)
// sub_1415ea640: increments scroll step and initiates scroll interpolation
#include <stddef.h>
#include <stdint.h>

namespace {
#pragma pack(push, 4)  // elapsed is a qword at +0xbc in retail
struct ScrollNode {
    char pad0[0x10];
    float yMin;                         // 0x10
    float pad14;                        // 0x14
    float yMax;                         // 0x18
    char pad1C[0x84];
    ScrollNode* content;                // 0xA0
    float curPos;                       // 0xA8
    float startPos;                     // 0xAC
    float endPos;                       // 0xB0
    int32_t animState;                  // 0xB4
    float duration;                     // 0xB8
    uint64_t elapsed;                   // 0xBC
    float stepSize;                     // 0xC4
    int32_t curStep;                    // 0xC8
    float extraHeight;                  // 0xCC
    char padD0[0x1C];
    uint8_t canScroll;  // 0xEC
};
#pragma pack(pop)
static_assert(offsetof(ScrollNode, elapsed) == 0xbc && offsetof(ScrollNode, stepSize) == 0xc4 && offsetof(ScrollNode, curStep) == 0xc8, "retail layout");

__forceinline float MaxScroll(ScrollNode* self) {
    ScrollNode* c = self->content;
    float viewH = self->yMax - self->yMin;
    float contentH = (c->yMax - c->yMin) + self->extraHeight;
    if (contentH < viewH)
        return 0.0f;
    return (contentH - viewH) + 250.0f;
}
}  // namespace

extern "C" void sub_1415ea640(ScrollNode* self) {
    int32_t oldStep = self->curStep;
    int32_t nextStep = oldStep + 1;
    float maxScroll = MaxScroll(self);
    float target = (float)nextStep * self->stepSize;
    if (target >= maxScroll) {
        self->canScroll = 0;
        target = MaxScroll(self);
    } else {
        if (nextStep == oldStep)
            return;
        self->curStep = nextStep;
    }

    float cur = self->curPos;
    float dur = 0.35f;
    float newCur;
    if (cur == target) {
        dur = 0.0f;
        newCur = target;
    } else {
        newCur = cur;
    }
    self->duration = dur;
    self->elapsed = 0;
    self->animState = 1;
    self->endPos = target;
    self->startPos = cur;
    self->curPos = newCur;
}
