// name: bnet::CallbackParams::CallbackParams_Move  // src: GUESS (confidence: medium) (moves status, pointer with deleter and the remaining fields out of the other object)
#include <windows.h>

namespace {
// Struct_1412aba70_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412aba70_other {
    long long unk00;                    // 00
    long long ownedPointer;                    // 08  src: GUESS (low)
    long long pointerDeleter;                    // 10  src: GUESS (low)
    long long unk18;                    // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char firstText[0x210];         // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondText[0x210];        // 238  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk448;                   // 448
};
static_assert(sizeof(Struct_1412aba70_other) == 0x450, "Struct_1412aba70_other layout");
}

namespace {
// Struct_1412aba70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412aba70_self {
    long long unk00;                    // 00
    long long ownedPointer;                    // 08  src: GUESS (low)
    long long pointerDeleter;                    // 10  src: GUESS (low)
    long long unk18;                    // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char firstText[0x210];         // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondText[0x210];        // 238  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk448;                   // 448
};
static_assert(sizeof(Struct_1412aba70_self) == 0x450, "Struct_1412aba70_self layout");
}

extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0

extern "C" char* sub_1412aba70(Struct_1412aba70_self* self, Struct_1412aba70_other* other) {
    self->unk00 = other->unk00;
    self->ownedPointer = other->ownedPointer;
    self->pointerDeleter = other->pointerDeleter;
    other->ownedPointer = 0;
    other->pointerDeleter = 0;
    self->unk18 = other->unk18;
    self->unk20 = other->unk20;
    self->unk24 = other->unk24;
    FixedString_511_FixedString_Move((char*)&self->firstText, (char*)&other->firstText);
    FixedString_511_FixedString_Move((char*)&self->secondText, (char*)&other->secondText);
    self->unk448 = other->unk448;
    return (char*)self;
}
