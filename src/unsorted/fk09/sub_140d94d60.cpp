// name: GFxEditTextCharacter::IsSelectable  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxEditTextCharacter::IsSelectable: the flag "selectable" of the document view, else of the character's definition; the mouse and key functions of the text field ask for it)
// sub_140d94d60: reads a boolean flag bit from a sub-object at +0x118->+0x180 (bit 1 at +0x88) or fallback +0x110 (bit 5 at +0x70).
#include <stdint.h>
#include "types/GFxEditTextCharacter.h"

namespace {
// Struct_140d94d60_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d94d60_v1 {
    unsigned char _pad_0[0x88];
    unsigned short flags;  // 88  src: GUESS (medium)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140d94d60_v1) == 0x90, "Struct_140d94d60_v1 layout");
}

namespace {
// Struct_140d94d60_p_unk118: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d94d60_p::unk118; class not known)
struct Struct_140d94d60_p_unk118 {
    unsigned char _pad_0[0x180];
    char* unk180;  // 180
};
static_assert(sizeof(Struct_140d94d60_p_unk118) == 0x188, "Struct_140d94d60_p_unk118 layout");
}

namespace {
// Struct_140d94d60_p_unk110: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d94d60_p::unk110; class not known)
struct Struct_140d94d60_p_unk110 {
    unsigned char _pad_0[0x70];
    unsigned short unk70;  // 70
};
static_assert(sizeof(Struct_140d94d60_p_unk110) == 0x72, "Struct_140d94d60_p_unk110 layout");
}

extern "C" bool sub_140d94d60(GFxEditTextCharacter* textField /* src: GUESS (medium) */) {
    GFxEditTextCharacter* p = textField;
    Struct_140d94d60_v1* unk180 = (Struct_140d94d60_v1*)((Struct_140d94d60_p_unk118 *)p->textDocView)->unk180;
    if (unk180)
        return (unk180->flags >> 1) & 1;
    return (((Struct_140d94d60_p_unk110 *)p->textDefinition)->unk70 >> 5) & 1;
}
