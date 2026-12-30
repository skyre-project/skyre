// name: Actor::SetTypedFormSlotWithStrings  // src: GUESS (confidence: low) (checks form type byte 0x3E, resets self+0x2C, assigns two BSFixedString globals, else fallback helpe)
// sub_140a679b0: validates *a2 (type byte 0x3E), updates a1+0x2C and dispatches two sub_140eb11e0 calls, else sub_14098e7b0 fallback
#include "types/Actor.h"
#include "global_names.h"  // global names
struct Actor;

// Opaque_140a679b0_valueA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a679b0_valueA;

// Opaque_140a679b0_valueB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a679b0_valueB;

namespace {
// Struct_140a679b0_formSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a679b0_formSlot {
    void* slotObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140a679b0_formSlot) == 0x8, "Struct_140a679b0_formSlot layout");
}

namespace {
// Struct_140a679b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a679b0_self {
    unsigned char _pad_0[0x2C];
    int unk2C;  // 2C
};
static_assert(sizeof(Struct_140a679b0_self) == 0x30, "Struct_140a679b0_self layout");
}
extern "C" unsigned char Actor_GetCommandState(Actor* a);  // 140687f30
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void Menu_SendUserEvent(void* p, unsigned char x);  // 14098e7b0
extern "C" char DAT_14325a758[];
extern "C" char DAT_14325a760[];

extern "C" void sub_140a679b0(Struct_140a679b0_self* self /* src: GUESS (medium) */, Struct_140a679b0_formSlot* formSlot /* src: GUESS (low) */, Opaque_140a679b0_valueA* valueA /* src: GUESS (low) */, Opaque_140a679b0_valueB* valueB /* src: GUESS (low) */) {
    Actor* slotObject = (Actor*)formSlot->slotObject;  // src: GUESS (medium)
    Actor* typedForm = 0;  // src: GUESS (medium)
    if (!slotObject) goto LABEL_8;
    if ((char)slotObject->formType == 0x3e) typedForm = slotObject;
    if (typedForm) {
        // Type 0x3E form: call the helper with flag 1 if the check fails
        if (!Actor_GetCommandState(typedForm)) {
            typedForm->SetCommandState(1);
        }
        // Reset the counter at self+0x2C before assigning the two string globals
        self->unk2C = 0;
        BSFixedString_assign_b11e0(g_Actor_SetTypedFormSlotWithStrings_data, valueA);
        BSFixedString_assign_b11e0(g_Actor_SetTypedFormSlotWithStrings_data_2, valueB);
    } else {
    LABEL_8:
        // Not a 0x3E form: fall back to the menu user event helper
        Menu_SendUserEvent(valueB, 0);
    }
}
