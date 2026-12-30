// name: I_detailsPage::AdvanceDetailItem  // src: GUESS (confidence: low) (advances an index over a list, sets state 1, calls SetComponentMode, initializes fade params on a su)
// sub_1415c6ce0: state update on *(a1+0x88); resets float params at a1+0x100 or tail-calls sub_1415c51c0.
#include "types/DetailsPageSlot.h"
#include <windows.h>
struct UI_Button3;

namespace {
// Struct_1415c6ce0_item_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c6ce0_item_2 {
    unsigned char _pad_0[0xE4];
    unsigned char elapsedTime[0x4];  // E4  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415c6ce0_item_2) == 0xE8, "Struct_1415c6ce0_item_2 layout");
}

namespace {
// Struct_1415c6ce0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6ce0_item {
    unsigned char _pad_0[0xD0];
    float currentAlpha;                        // D0  src: GUESS (low)
    float startAlpha;                        // D4  src: GUESS (low)
    unsigned int targetAlpha;                 // D8  src: GUESS (low)
    unsigned int easingType;                 // DC  src: GUESS (low)
    float fadeTime;                        // E0  src: GUESS (low)
    unsigned char _pad_E4[0x4];
};
static_assert(sizeof(Struct_1415c6ce0_item) == 0xE8, "Struct_1415c6ce0_item layout");
}

namespace {
// Struct_1415c6ce0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6ce0_self {
    unsigned char _pad_0[0x70];
    void* buttons;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x10];
    int state;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x44];
    unsigned int currentIndex;                 // D0  src: GUESS (medium)
    int itemCount;                          // D4  src: GUESS (medium)
    unsigned char _pad_D8[0x28];
    void* fadeAnimation;  // 100  src: GUESS (low)
    unsigned char _pad_108[0x88];
    void* subject;  // 190  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c6ce0_self) == 0x198, "Struct_1415c6ce0_self layout");
}

extern "C" void UI_Button3_SetHighlighted(UI_Button3* self, char flag);  // 1415f2070
extern "C" __int64 I_detailsPage_SetFocusedSlot(DetailsPageSlot* self, int idx);  // 1415c51c0

extern "C" __int64 sub_1415c6ce0(Struct_1415c6ce0_self* self /* src: GUESS (medium) */) {
    // Done state or past the end of the list: advance or hand off to the helper.
    if (self->state == 2 || (int)self->currentIndex >= self->itemCount) {
        DetailsPageSlot* subject = (DetailsPageSlot*)self->subject;  // src: GUESS (low)
        unsigned curIdx = subject->slotIndex;  // src: GUESS (low)
        int lastIdx = (int)subject->flags - 1;  // src: GUESS (low)
        unsigned nextIdx = curIdx + 1;  // src: GUESS (low)
        if ((int)nextIdx < lastIdx)
            lastIdx = nextIdx;
        // Tail-call I_detailsPage::SetFocusedSlot when the index actually changes.
        if (lastIdx != (int)curIdx)
            return I_detailsPage_SetFocusedSlot(subject, lastIdx);
        return nextIdx;
    }
    unsigned slot = self->currentIndex;  // src: GUESS (medium)
    self->state = 1;
    // Puts the current list entry into component mode via UI_Button3::SetComponentMode.
    UI_Button3_SetHighlighted((UI_Button3*)*(char**)((char*)self->buttons + 8 * slot), 0);
    Struct_1415c6ce0_item* item = (Struct_1415c6ce0_item*)self->fadeAnimation;  // src: GUESS (medium)
    float newValue = 1.0f;  // src: GUESS (medium)
    float fadeTime = 0.1f;  // src: GUESS (low)
    float oldValue = item->currentAlpha;  // src: GUESS (medium)
    // A value of exactly 1.0 means no fade is needed.
    if (oldValue == 1.0f)
        fadeTime = 0.0f;
    else
        newValue = oldValue;
    item->currentAlpha = newValue;
    item->startAlpha = oldValue;
    item->targetAlpha = 0x3F800000;
    item->easingType = 5;
    *(unsigned __int64*)((Struct_1415c6ce0_item_2*)item)->elapsedTime = 0;
    item->fadeTime = fadeTime;
    return (__int64)item;
}
