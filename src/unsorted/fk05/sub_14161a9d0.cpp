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
    void** begin = ((void**)self->entriesBegin);
    void** end = ((void**)self->entriesEnd);
    size_t count = end - begin;
    if (!count)
        return;

    int curIdx = self->selectedIndex;
    bool clamped = false;
    if ((size_t)(int64_t)curIdx >= count) {
        curIdx = count - 1;
        clamped = true;
        self->selectedIndex = curIdx;
    }

    if (!self->isStepping) {
        if (newIndex != curIdx || clamped) {
            SetFocusItem((((void**)self->entriesBegin))[curIdx], false);
            uint8_t flag98 = self->isTileList;
            if (!flag98) {
                I_ScrollingList_SetItemComponentMode(&self->entryButtons, (self->selectedIndex), 0);
                flag98 = self->isTileList;
            }
            self->selectedIndex = newIndex;
            int rel = newIndex - (self->firstVisibleIndex);
            int span = flag98 ? 5 : 1;
            self->selectedColumn = rel;
            if (rel < 0) {
                do {
                    rel += span;
                } while (rel < 0);
                self->selectedColumn = rel;
            }
            if (rel >= span) {
                do {
                    rel -= span;
                } while (rel >= span);
                self->selectedColumn = rel;
            }
            if (!flag98) {
                self->firstVisibleIndex = newIndex - rel;
                I_ScrollingList_SetItemComponentMode(&self->entryButtons, newIndex, 1);
            }
            if (self->isFocused) {
                SetFocusItem((((void**)self->entriesBegin))[self->selectedIndex], true);
            }
            if (!self->isTileList) {
                float target = self->scrollBase - (float)((*(int*)&self->firstVisibleIndex) - 1) * self->itemSpacing;
                StartInterp((Interp*)(&self->scrollOffset), target, 0.25f);
            }
        }
    } else {
        if (newIndex != curIdx || clamped) {
            void** arr = ((void**)self->entriesBegin);
            int n = ((void**)self->entriesEnd) - arr;
            SetFocusItem(arr[curIdx], false);
            if (n > 5) {
                if (newIndex >= n) {
                    (*(int*)&self->firstVisibleIndex) -= n;
                    newIndex -= n;
                    size_t sz = ((void**)self->entriesEnd) - ((void**)self->entriesBegin);
                    float delta = (float)sz * self->itemSpacing;
                    self->scrollOffset += delta;
                    self->scrollFrom += delta;
                    self->scrollTo += delta;
                }
                if (newIndex < 0) {
                wrap_neg:
                    (*(int*)&self->firstVisibleIndex) += n;
                    newIndex += n;
                    size_t sz = ((void**)self->entriesEnd) - ((void**)self->entriesBegin);
                    float delta = (float)sz * self->itemSpacing;
                    self->scrollOffset -= delta;
                    float offsetBase = self->scrollFrom - delta;
                    self->scrollTo -= delta;
                    self->scrollFrom = offsetBase;
                }
            } else {
                if (newIndex >= n) {
                    if (self->isTileList) {
                        newIndex = n - 1;
                        self->firstVisibleIndex = 0;
                        self->selectedColumn = newIndex;
                    } else {
                        (*(int*)&self->firstVisibleIndex) -= n;
                        newIndex -= n;
                        size_t sz = ((void**)self->entriesEnd) - ((void**)self->entriesBegin);
                        float delta = (float)sz * self->itemSpacing;
                        self->scrollOffset += delta;
                        self->scrollFrom += delta;
                        self->scrollTo += delta;
                    }
                }
                if (newIndex < 0) {
                    if (!self->isTileList)
                        goto wrap_neg;
                    newIndex = 0;
                    *(uint64_t*)&self->firstVisibleIndex = 0;
                }
            }
            if (self->isFocused) {
                SendMarketplaceEvent_c1cc0(3, "UIMenuFocus", nullptr, nullptr);
            }
            uint8_t flag98 = self->isTileList;
            if (!flag98) {
                I_ScrollingList_SetItemComponentMode(&self->entryButtons, (self->selectedIndex), 0);
                flag98 = self->isTileList;
            }
            self->selectedIndex = newIndex;
            if (!flag98) {
                I_ScrollingList_SetItemComponentMode(&self->entryButtons, newIndex, 1);
                newIndex = self->selectedIndex;
            }
            if (self->isFocused) {
                SetFocusItem((((void**)self->entriesBegin))[newIndex], true);
                newIndex = self->selectedIndex;
            }
            float step = self->itemSpacing;
            float basePos = self->scrollBase;
            float pos = (float)newIndex * step + self->scrollTo + basePos;
            if (pos <= 0.0f) {
                int idx = self->isTileList ? (newIndex - 1) : ((self->firstVisibleIndex) - 1);
                float target = basePos - (float)idx * step;
                StartInterp((Interp*)(&self->scrollOffset), target, 0.25f);
            }
            if (pos >= 3840.0f) {
                float b = self->scrollBase;
                float s = self->itemSpacing;
                int idx = self->isTileList ? (self->selectedIndex - 5) : ((self->firstVisibleIndex) - 1);
                float target = b - (float)idx * s;
                StartInterp((Interp*)(&self->scrollOffset), target, 0.25f);
            }
        }
    }

    // the alpha interpolator sits at +0x70 inside the fade objects (retail: movss xmm2,[rax+0x70], rax = [rbx+0xf0])
    Interp* fade0 = (Interp*)((char*)self->leftArrow + 0x70);
    float alpha0 = self->isFocused ? 1.0f : 0.25f;
    if (alpha0 != fade0->target) {
        StartInterp(fade0, alpha0, 0.25f);
    }

    Interp* fade1 = (Interp*)((char*)self->rightArrow + 0x70);
    float alpha1 = self->isFocused ? 1.0f : 0.25f;
    if (alpha1 != fade1->target) {
        StartInterp(fade1, alpha1, 0.25f);
    }
}
