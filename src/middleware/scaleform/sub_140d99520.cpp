// name: GFxEditTextCharacter::SetSelectionStyle  // src: GUESS (confidence: low) (copies the present flags, colours and numbers of a style record into the text field's highlight settings)
// sub_140d99520 -- copies a text-format record (9 bytes at +0x10, four u16 at +0x1a.., two u32 at +0x24/+0x28) into
// the object at +0x118 (+0x198..+0x1b0), when there is one.
// retail runs it before the main menu. From the bytes.
#include "types/Struct_140d8f0a0.h"
#include "types/GFxEditTextCharacter.h"

namespace {
// Struct_140d99520_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d99520_s {
    unsigned char _pad_0[0x1A];
    unsigned short unk1A;               // 1A
    unsigned short unk1C;               // 1C
    unsigned short unk1E;               // 1E
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x2];
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
};
static_assert(sizeof(Struct_140d99520_s) == 0x2C, "Struct_140d99520_s layout");
}
extern "C" void sub_140d99520(GFxEditTextCharacter* self, const Struct_140d99520_s* s) {
    Struct_140d8f0a0* o = (Struct_140d8f0a0*)self->textDocView;
    if (!o) return;
    for (int i = 0; i < 9; ++i) ((char*)o)[0x198 + i] = ((const char*)s)[0x10 + i];
    o->unk1A2 = s->unk1A;
    o->unk1A4 = s->unk1C;
    o->unk1A6 = s->unk1E;
    o->unk1A8 = s->unk20;
    o->unk1AC = s->unk24;
    o->unk1B0 = s->unk28;
}
