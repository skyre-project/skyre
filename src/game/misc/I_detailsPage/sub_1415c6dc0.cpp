// name: I_detailsPage::UpdateSelectionState  // src: GUESS (confidence: low) (Toggles a child's selected mode via SetComponentMode and resets timers, else steps the parent index )
// Reconstructs sub_1415c6dc0: updates selection state and animation timers or steps parent index.
#include "types/DetailsPageSlot.h"
#include <stdint.h>
struct UI_Button3;

namespace {
// Struct_1415c6dc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6dc0_self {
    unsigned char _pad_0[0x70];
    void* buttons;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x10];
    unsigned int state;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x44];
    int index;                          // D0  src: GUESS (low)
    int itemCount;                          // D4  src: GUESS (medium)
    unsigned char _pad_D8[0x28];
    void* timers;  // 100  src: GUESS (low)
    unsigned char _pad_108[0x88];
    void* pageSlot;  // 190  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c6dc0_self) == 0x198, "Struct_1415c6dc0_self layout");
}

namespace {
// Struct_1415c6dc0_timers: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6dc0_timers {
    unsigned char _pad_0[0xD0];
    float currentAlpha;                        // D0  src: GUESS (low)
    float startAlpha;                        // D4  src: GUESS (low)
    unsigned int targetAlpha;                 // D8  src: GUESS (low)
    unsigned char easingType[0x4];           // DC  src: GUESS (low)
    unsigned char _pad_E0[0x4];
    unsigned char elapsedTime[0x8];  // E4  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c6dc0_timers) == 0xEC, "Struct_1415c6dc0_timers layout");
}

// I_detailsPage::SetFocusedSlot
extern "C" char I_detailsPage_SetFocusedSlot(void* parent /* src: GUESS (medium) */, unsigned int newIndex /* src: GUESS (medium) */);  // 1415c51c0
// UI_Button3::SetComponentMode
extern "C" void UI_Button3_SetHighlighted(UI_Button3* child /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */);  // 1415f2070

extern "C" void sub_1415c6dc0(Struct_1415c6dc0_self* self /* src: GUESS (high) */) {
    unsigned newIndex = 0;  // src: GUESS (medium)
    DetailsPageSlot* parent;  // src: GUESS (medium)
    int childCount;  // src: GUESS (medium)
    if (self->state == 2) {
        parent = (DetailsPageSlot*)self->pageSlot;
        childCount = parent->slotIndex;
        if (childCount - 1 > 0)
            newIndex = childCount - 1;
    } else {
        int index = self->index;  // src: GUESS (medium)
        if (index < self->itemCount) {
            self->state = 0;
            char** arr = (char**)self->buttons;  // src: GUESS (medium)
            UI_Button3_SetHighlighted((UI_Button3*)arr[index], 1);
            // reset the child's animation timers to their default values
            Struct_1415c6dc0_timers* timers = (Struct_1415c6dc0_timers*)self->timers;  // src: GUESS (low)
            float timerValue = timers->currentAlpha;  // src: GUESS (low)
            timers->currentAlpha = 0.6f;
            timers->startAlpha = timerValue;
            timers->targetAlpha = 0x3F19999A;
            *(uint64_t*)&timers->easingType = 3;
            (*(uint64_t*)&timers->elapsedTime) = 0;
            return;
        }
        parent = (DetailsPageSlot*)self->pageSlot;
        childCount = parent->slotIndex;
        if (childCount - 1 > 0)
            newIndex = childCount - 1;
    }
    // only refresh the focused slot when the index actually changed
    if (newIndex != (unsigned)childCount) {
        I_detailsPage_SetFocusedSlot(parent, newIndex);
    }
}
