// name: SideBar::UpdateScrollTarget  // src: GUESS (confidence: medium) (computes clamped scroll target, toggles ArrowScroller visibility, starts scroll interpolation fields)
// Scrolls list up by one item step and updates ArrowScroller visibility and scroll interpolation.
#include <stdint.h>
#include "types/SideBar.h"
#include "global_names.h"
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" char vtbl_141b59b80[];
extern "C" char DAT_141b58fa0[];

namespace {
struct ArrowScroller {  // src: GUESS (medium) (scroller object with visibility flag and vtable)
    void** vftable;
    bool visible;
};

__forceinline void SetScrollerVisible(ArrowScroller* s, bool vis) {
    if ((char*)s->vftable == vtbl_141b59b80) {
        s->visible = vis;
    } else {
        ((void(__fastcall*)(ArrowScroller*, bool))s->vftable[5])(s, vis);
    }
}
}  // namespace

extern "C" void sub_1415fbb70(SideBar* self /* src: GUESS (high) */) {
    float target /* src: GUESS (medium) */ = self->itemSpacing + self->scrollTo;
    if (target > 0.0f) {
        target = 0.0f;
        SetScrollerVisible((ArrowScroller*)self->upArrow, false);
    } else {
        SetScrollerVisible((ArrowScroller*)self->downArrow, true);
        SetScrollerVisible((ArrowScroller*)self->upArrow, true);
        SendMarketplaceEvent_c1cc0(3, str_UIMenuFocus_copy2, nullptr, nullptr);
    }

    if (target != self->scrollTo) {
        float cur /* src: GUESS (medium) */ = self->scrollOffset;
        float dur /* src: GUESS (low) */ = 0.2f;
        float start /* src: GUESS (low) */;
        if (cur == target) {
            dur = 0.0f;
            start = target;
        } else {
            start = cur;
        }
        self->scrollOffset = start;
        // clears the 64-bit field spanning unk94/unk98 in one store
        *(uint64_t*)&self->scrollElapsed = 0;
        self->scrollFrom = cur;
        self->scrollTo = target;
        self->scrollDuration = dur;
        self->scrollCurve = 1;
    }
}
