// name: GFxTextField::IsReadOnly  // src: GUESS (confidence: low) (called from InsertChars, tests a flag bit on nested text-document and owner objects)
// sub_140d94d30: checks a boolean flag on a nested object (+0x118 -> +0x180 -> +0x88 bit 0), falling back to (+0x110 -> +0x70 bit 3)
#include "types/Struct_140d8d660.h"
#include "types/GFxEditTextCharacter.h"
#include <stdint.h>

namespace {
// Struct_140d94d30_unk118: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d94d30_unk118 {
    unsigned char _pad_0[0x180];
    char* unk180;  // 180
};
}

namespace {
// Struct_140d94d30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d94d30_p {
    unsigned char _pad_0[0x88];
    unsigned char flags;  // 88  src: GUESS (medium)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140d94d30_p) == 0x90, "Struct_140d94d30_p layout");
}

extern "C" bool sub_140d94d30(const GFxEditTextCharacter* textField /* src: GUESS (medium) */) {
    const Struct_140d94d30_p* p = (Struct_140d94d30_p*)((Struct_140d94d30_unk118*)textField->textDocView)->unk180;
    if (p)
        return ((const uint8_t)p->flags) & 1;
    const Struct_140d8d660* q = (Struct_140d8d660*)textField->textDefinition;
    return (((const uint16_t)q->textFieldFlags) >> 3) & 1;
}
