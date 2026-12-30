// name: ResetIndexedSubObjectState  // src: GUESS (confidence: low) (conditionally deactivates indexed sub-object via vtable slot 0xc0, then resets state fields at +0x6c)
// Conditional virtual-dispatch reset of an indexed sub-object, then clears state fields at +0x6c..+0x80.
#include "types/UI_homePage.h"
#include <windows.h>

namespace {
// Struct_1415ffea0_slots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ffea0_slots {
    void* firstList;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ffea0_slots) == 0x8, "Struct_1415ffea0_slots layout");
}

extern "C" void sub_1415ffea0(UI_homePage* self /* src: GUESS (medium) */) {
    // Only reset the indexed sub-object when the flag at +0xf0 is set.
    if (self->scrollingLists.size) {
        void* subObject = ((void**)self->scrollingLists.data)[self->selectedListIndex];  // src: GUESS (medium)
        (*(void (**)(void*, bool))(*(char**)subObject + 0xc0))(subObject, false);
        Struct_1415ffea0_slots* slots = (Struct_1415ffea0_slots*)self->scrollingLists.data;  // src: GUESS (medium)
        self->selectedListIndex = 0;
        (*(void (**)(void*, bool))(*(char**)(slots->firstList) + 0xc0))(slots->firstList, true);
    }
    self->unk70 = self->scrollOffset;
    *(unsigned int*)&self->scrollOffset = 0;
    *(unsigned int*)&self->scrollTarget = 0;
    *(long long*)&self->unk78 = 3;
    *(void**)&self->unk80 = 0;
}
