// name: UIElement::SetEnabled  // src: GUESS (confidence: medium) (stores enabled flag at +0x99, fades two children at +0xF0/+0xF8, forwards enabled to the active item)
// sub_14161a8d0: updates enabled state, starts fade on +0xF0/+0xF8 children, and notifies active item
#include "types/UI_ScrollingList.h"
#include <stdint.h>

namespace {

struct FadeElem {
    char pad00[0x70];
    float cur;
    float start;
    float target;
    uint32_t state;
    float duration;
    float elapsed;
    uint32_t unk88;
};

__forceinline void SetFade(FadeElem* e, float target, float dur) {
    if (target != e->target) {
        float c = e->cur;
        float newCur;
        if (c == target) {
            dur = 0.0f;
            newCur = target;
        } else {
            newCur = c;
        }
        e->cur = newCur;
        e->start = c;
        e->target = target;
        e->state = 1;
        e->duration = dur;
        e->elapsed = 0.0f;
        e->unk88 = 0;
    }
}

}  // namespace

extern "C" void sub_14161a8d0(UI_ScrollingList* self, bool enabled) {
    self->isFocused = enabled;

    FadeElem* a = (FadeElem*)self->leftArrow;
    SetFade(a, enabled ? 1.0f : 0.25f, 0.25f);

    FadeElem* b = (FadeElem*)self->rightArrow;
    SetFade(b, enabled ? 1.0f : 0.25f, 0.25f);

    int64_t idx = self->selectedIndex;
    if (idx >= 0) {
        void** begin = (void**)self->entriesBegin;
        void** end = (void**)self->entriesEnd;
        if ((uint64_t)idx < (uint64_t)(end - begin)) {
            void* item = begin[idx];
            (*(void (**)(void*, bool))(*(char**)item + 0x78))(item, enabled);
        }
    }
}
