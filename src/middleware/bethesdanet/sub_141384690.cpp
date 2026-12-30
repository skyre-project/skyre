// name: bnet::ServerAddress::operator==  // src: GUESS (confidence: medium) (compares two records (nested sub-record at +0x220, word at +0x440, byte at +0x442, dword at +0x444))
// sub_141384690: compares two records (nested sub-record at +0x220, word at +0x440, byte at +0x442, dword at +0x444).
#include <stdint.h>

namespace {
// Struct_141384690_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141384690_p {
    unsigned char _pad_0[0x220];
    unsigned char otherText[0x220];        // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short unk440;              // 440
    unsigned char unk442;               // 442
    unsigned char _pad_443[0x1];
    unsigned int unk444;  // 444
};
static_assert(sizeof(Struct_141384690_p) == 0x448, "Struct_141384690_p layout");
}

namespace {
// Struct_141384690_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141384690_q {
    unsigned char _pad_0[0x220];
    unsigned char otherText[0x220];        // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short unk440;              // 440
    unsigned char unk442;               // 442
    unsigned char _pad_443[0x1];
    unsigned int unk444;  // 444
};
static_assert(sizeof(Struct_141384690_q) == 0x448, "Struct_141384690_q layout");
}

extern "C" bool FixedWString_equals(void* a, void* b);  // 141384620

extern "C" bool sub_141384690(Struct_141384690_p* p, Struct_141384690_q* q) {
    if (!FixedWString_equals(p, q))
        return false;
    if (!FixedWString_equals(&p->otherText, &q->otherText))
        return false;
    if (p->unk440 != q->unk440)
        return false;
    if (p->unk442 != q->unk442)
        return false;
    if (p->unk444 != q->unk444)
        return false;
    return true;
}
