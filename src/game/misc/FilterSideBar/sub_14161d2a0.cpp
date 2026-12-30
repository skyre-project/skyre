// name: FilterSideBar::UpdateScrollFocus  // src: GUESS (confidence: low) (FilterSideBar folder; UIMenuFocus string; sets focus state on two objects and dispatches UI event)
// sub_14161d2a0: ArrowScroller focus/scroll-state update (sets UIMenuFocus when scroll is active).
#include <windows.h>
#include "types/FilterSideBar.h"
#include "global_names.h"  // global names

namespace {
// Struct_14161d2a0_focusObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161d2a0_focusObj {
    void* unk00;                        // 00
    unsigned char isEnabled[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14161d2a0_focusObj) == 0x10, "Struct_14161d2a0_focusObj layout");
}

namespace {
// Struct_14161d2a0_focusVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161d2a0_focusVtbl {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161d2a0_focusVtbl) == 0x30, "Struct_14161d2a0_focusVtbl layout");
}

// Opaque_14161d2a0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14161d2a0_unusedArg3;

// Opaque_14161d2a0_unusedArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14161d2a0_unusedArg4;

extern "C" void* SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" char DAT_141b59b80[];
extern "C" char DAT_141b58fa0[];
extern "C" float DAT_141b5c090;
extern "C" float DAT_141b5bdf8;

extern "C" void** sub_14161d2a0(FilterSideBar* self /* src: GUESS (high) */) {
    float scrollStep = self->itemSpacing;  // src: GUESS (low)
    float scrollDelta = self->scrollTo - scrollStep;  // src: GUESS (low)
    long long itemCount = (((long long)self->itemsEnd - (long long)self->itemsBegin) >> 3) - 1;  // src: GUESS (medium)
    float maxScroll = itemCount;  // src: GUESS (low)
    if (itemCount < 0)
        maxScroll = maxScroll + kFloat_1p844674e19;
    Struct_14161d2a0_focusObj* focusObj = (Struct_14161d2a0_focusObj*)self->downArrow;  // src: GUESS (medium)
    Struct_14161d2a0_focusVtbl* focusVtbl = (Struct_14161d2a0_focusVtbl*)focusObj->unk00;  // src: GUESS (medium)
    float clampedMin = -(maxScroll * scrollStep);  // src: GUESS (low)
    if (scrollDelta >= clampedMin) {
        if ((void**)focusVtbl == (void**)ArrowScroller_vftable) {
            *(char*)&focusObj->isEnabled = 1;
        } else {
            (*(void* (**)(void*, bool))focusVtbl->unk28)(focusObj, true);
        }
        char* secondObj = (char*)self->upArrow;  // src: GUESS (medium)
        if (*(void***)secondObj == (void**)ArrowScroller_vftable) {
            secondObj[8] = 1;
        } else {
            (*(void* (**)(void*, bool))(*(char**)secondObj + 0x28))(secondObj, true);
        }
        Opaque_14161d2a0_unusedArg3* unusedArg3;  // src: GUESS (low)
        Opaque_14161d2a0_unusedArg4* unusedArg4;  // src: GUESS (low)
        // DispatchUIEvent(3, UI focus event, ...)
        focusVtbl = (Struct_14161d2a0_focusVtbl*)SendMarketplaceEvent_c1cc0(3u, str_UIMenuFocus_copy2, unusedArg3, unusedArg4);  // src: GUESS (low)
    } else {
        scrollDelta = clampedMin;
        if ((void**)focusVtbl == (void**)ArrowScroller_vftable)
            *(char*)&focusObj->isEnabled = 0;
        else
            focusVtbl = (Struct_14161d2a0_focusVtbl*)(*(void* (**)(void*, bool))focusVtbl->unk28)(focusObj, false);
    }
    if (scrollDelta != self->scrollTo) {
        float oldTarget = self->scrollOffset;  // src: GUESS (medium)
        float resetValue = kFloat_0p2_copy3;  // src: GUESS (low)
        float newPrev;  // src: GUESS (low)
        if (oldTarget == scrollDelta) {
            resetValue = 0.0f;
            newPrev = scrollDelta;
        } else {
            newPrev = oldTarget;
        }
        focusVtbl = nullptr;
        self->scrollOffset = newPrev;
        *(long long*)&self->scrollElapsed = 0;
        self->scrollFrom = oldTarget;
        self->scrollTo = scrollDelta;
        self->scrollDuration = resetValue;
        self->scrollCurve = 1;
    }
    return (void**)focusVtbl;  // src: GUESS (low)
}
