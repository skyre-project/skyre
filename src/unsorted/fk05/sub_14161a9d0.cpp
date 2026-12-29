// name: BSUIScrollableList::SetSelectedIndex  // src: GUESS (confidence: medium) (clamps curIdx, moves focus items, scrolls by span, starts interpolators, plays UIMenuFocus)
// sub_14161a9d0: updates list/menu selected index, focus state, and scroll/alpha interpolators
#include "types/UI_ScrollingList.h"
#include <stdint.h>
#include <stddef.h>
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" void I_ScrollingList_SetItemComponentMode(void** a1, unsigned int index, char flag);  // 141619ba0

namespace {

// pack(4): elapsed is the qword at +0x14 (retail: mov [rbx+0x70],rbp for the interp at +0x5C, mov [rax+0x84],rbp for
// the one at +0x70); default packing put it at +0x18 and the store spilled 4 bytes past the interp.
#pragma pack(push, 4)
struct Interp {
    float cur;
    float start;
    float target;
    int32_t mode;
    float duration;
    uint64_t elapsed;
};
#pragma pack(pop)
static_assert(__builtin_offsetof(Interp, elapsed) == 0x14 && sizeof(Interp) == 0x1C, "Interp layout");

__forceinline void StartInterp(Interp* p, float target, float dur) {
    float cur = p->cur;
    float d = dur;
    float c;
    if (cur == target) {
        d = 0.0f;
        c = target;
    } else {
        c = cur;
    }
    p->cur = c;
    p->start = cur;
    p->target = target;
    p->duration = d;
    p->mode = 1;
    p->elapsed = 0;
}

__forceinline void SetFocusItem(void* item, bool focus) {
    (*(void (**)(void*, bool))(*(uintptr_t*)item + 0x78))(item, focus);
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14161a9d0(UI_ScrollingList* self, int newIndex /* src: GUESS (low) */) {
    void** begin = ((void**)self->unkA0);
    void** end = ((void**)self->unkA8);
    size_t count = end - begin;
    if (!count)
        return;

    int curIdx = self->unk80;
    bool clamped = false;
    if ((size_t)(int64_t)curIdx >= count) {
        curIdx = count - 1;
        clamped = true;
        self->unk80 = curIdx;
    }

    if (!self->unk9A) {
        if (newIndex != curIdx || clamped) {
            SetFocusItem((((void**)self->unkA0))[curIdx], false);
            uint8_t flag98 = self->unk98;
            if (!flag98) {
                I_ScrollingList_SetItemComponentMode(&self->unkD0, (self->unk80), 0);
                flag98 = self->unk98;
            }
            self->unk80 = newIndex;
            int rel = newIndex - (self->unk78);
            int span = flag98 ? 5 : 1;
            self->unk7C = rel;
            if (rel < 0) {
                do {
                    rel += span;
                } while (rel < 0);
                self->unk7C = rel;
            }
            if (rel >= span) {
                do {
                    rel -= span;
                } while (rel >= span);
                self->unk7C = rel;
            }
            if (!flag98) {
                self->unk78 = newIndex - rel;
                I_ScrollingList_SetItemComponentMode(&self->unkD0, newIndex, 1);
            }
            if (self->unk99) {
                SetFocusItem((((void**)self->unkA0))[self->unk80], true);
            }
            if (!self->unk98) {
                float target = self->unk90 - (float)((*(int*)&self->unk78) - 1) * self->unk58;
                StartInterp((Interp*)(&self->unk5C), target, 0.25f);
            }
        }
    } else {
        if (newIndex != curIdx || clamped) {
            void** arr = ((void**)self->unkA0);
            int n = ((void**)self->unkA8) - arr;
            SetFocusItem(arr[curIdx], false);
            if (n > 5) {
                if (newIndex >= n) {
                    (*(int*)&self->unk78) -= n;
                    newIndex -= n;
                    size_t sz = ((void**)self->unkA8) - ((void**)self->unkA0);
                    float delta = (float)sz * self->unk58;
                    self->unk5C += delta;
                    self->unk60 += delta;
                    self->unk64 += delta;
                }
                if (newIndex < 0) {
                wrap_neg:
                    (*(int*)&self->unk78) += n;
                    newIndex += n;
                    size_t sz = ((void**)self->unkA8) - ((void**)self->unkA0);
                    float delta = (float)sz * self->unk58;
                    self->unk5C -= delta;
                    float offsetBase = self->unk60 - delta;
                    self->unk64 -= delta;
                    self->unk60 = offsetBase;
                }
            } else {
                if (newIndex >= n) {
                    if (self->unk98) {
                        newIndex = n - 1;
                        self->unk78 = 0;
                        self->unk7C = newIndex;
                    } else {
                        (*(int*)&self->unk78) -= n;
                        newIndex -= n;
                        size_t sz = ((void**)self->unkA8) - ((void**)self->unkA0);
                        float delta = (float)sz * self->unk58;
                        self->unk5C += delta;
                        self->unk60 += delta;
                        self->unk64 += delta;
                    }
                }
                if (newIndex < 0) {
                    if (!self->unk98)
                        goto wrap_neg;
                    newIndex = 0;
                    *(uint64_t*)&self->unk78 = 0;
                }
            }
            if (self->unk99) {
                SendMarketplaceEvent_c1cc0(3, "UIMenuFocus", nullptr, nullptr);
            }
            uint8_t flag98 = self->unk98;
            if (!flag98) {
                I_ScrollingList_SetItemComponentMode(&self->unkD0, (self->unk80), 0);
                flag98 = self->unk98;
            }
            self->unk80 = newIndex;
            if (!flag98) {
                I_ScrollingList_SetItemComponentMode(&self->unkD0, newIndex, 1);
                newIndex = self->unk80;
            }
            if (self->unk99) {
                SetFocusItem((((void**)self->unkA0))[newIndex], true);
                newIndex = self->unk80;
            }
            float step = self->unk58;
            float basePos = self->unk90;
            float pos = (float)newIndex * step + self->unk64 + basePos;
            if (pos <= 0.0f) {
                int idx = self->unk98 ? (newIndex - 1) : ((self->unk78) - 1);
                float target = basePos - (float)idx * step;
                StartInterp((Interp*)(&self->unk5C), target, 0.25f);
            }
            if (pos >= 3840.0f) {
                float b = self->unk90;
                float s = self->unk58;
                int idx = self->unk98 ? (self->unk80 - 5) : ((self->unk78) - 1);
                float target = b - (float)idx * s;
                StartInterp((Interp*)(&self->unk5C), target, 0.25f);
            }
        }
    }

    // the alpha interpolator sits at +0x70 inside the fade objects (retail: movss xmm2,[rax+0x70], rax = [rbx+0xf0])
    Interp* fade0 = (Interp*)((char*)self->unkF0 + 0x70);
    float alpha0 = self->unk99 ? 1.0f : 0.25f;
    if (alpha0 != fade0->target) {
        StartInterp(fade0, alpha0, 0.25f);
    }

    Interp* fade1 = (Interp*)((char*)self->unkF8 + 0x70);
    float alpha1 = self->unk99 ? 1.0f : 0.25f;
    if (alpha1 != fade1->target) {
        StartInterp(fade1, alpha1, 0.25f);
    }
}
