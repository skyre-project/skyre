// name: I_detailsPage::UpdateSelectionState  // src: GUESS (confidence: low) (Toggles a child's selected mode via SetComponentMode and resets timers, else steps the parent index )
// Reconstructs sub_1415c6dc0: updates selection state and animation timers or steps parent index.
#include "types/DetailsPageSlot.h"
#include <stdint.h>
struct UI_Button3;

namespace {
// Struct_1415c6dc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6dc0_self {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
    unsigned char _pad_78[0x10];
    unsigned int unk88;  // 88
    unsigned char _pad_8C[0x44];
    int index;                          // D0  src: GUESS (low)
    int unkD4;                          // D4
    unsigned char _pad_D8[0x28];
    void* timers;  // 100  src: GUESS (low)
    unsigned char _pad_108[0x88];
    void* unk190;  // 190
};
static_assert(sizeof(Struct_1415c6dc0_self) == 0x198, "Struct_1415c6dc0_self layout");
}

namespace {
// Struct_1415c6dc0_timers: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6dc0_timers {
    unsigned char _pad_0[0xD0];
    float unkD0;                        // D0
    float unkD4;                        // D4
    unsigned int unkD8;                 // D8
    unsigned char unkDC[0x4];           // DC
    unsigned char _pad_E0[0x4];
    unsigned char unkE4[0x8];  // E4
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
    if (self->unk88 == 2) {
        parent = (DetailsPageSlot*)self->unk190;
        childCount = parent->slotIndex;
        if (childCount - 1 > 0)
            newIndex = childCount - 1;
    } else {
        int index = self->index;  // src: GUESS (medium)
        if (index < self->unkD4) {
            self->unk88 = 0;
            char** arr = (char**)self->unk70;  // src: GUESS (medium)
            UI_Button3_SetHighlighted((UI_Button3*)arr[index], 1);
            // reset the child's animation timers to their default values
            Struct_1415c6dc0_timers* timers = (Struct_1415c6dc0_timers*)self->timers;  // src: GUESS (low)
            float timerValue = timers->unkD0;  // src: GUESS (low)
            timers->unkD0 = 0.6f;
            timers->unkD4 = timerValue;
            timers->unkD8 = 0x3F19999A;
            *(uint64_t*)&timers->unkDC = 3;
            (*(uint64_t*)&timers->unkE4) = 0;
            return;
        }
        parent = (DetailsPageSlot*)self->unk190;
        childCount = parent->slotIndex;
        if (childCount - 1 > 0)
            newIndex = childCount - 1;
    }
    // only refresh the focused slot when the index actually changed
    if (newIndex != (unsigned)childCount) {
        I_detailsPage_SetFocusedSlot(parent, newIndex);
    }
}
