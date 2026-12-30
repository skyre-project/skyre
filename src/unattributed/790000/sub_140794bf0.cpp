// name: BSTArray<Record0x2C>::ConstructElements  // src: GUESS (confidence: medium) (sets count records from an index on to zero, with -1 at +0x18; Assign and Resize use it)
// sub_140794bf0: default-construct `count` 0x2c-byte records from index `first`
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.

namespace {
// Struct_140794bf0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140794bf0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x24];
};
static_assert(sizeof(Struct_140794bf0_unk00_el) == 0x2C, "Struct_140794bf0_unk00_el layout");
}

namespace {
// Struct_140794bf0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140794bf0_p {
    unsigned int unk00;                 // 00
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char _pad_20[0xC];
};
static_assert(sizeof(Struct_140794bf0_p) == 0x2C, "Struct_140794bf0_p layout");
}

namespace {
// Struct_140794bf0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140794bf0_arr {
    Struct_140794bf0_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140794bf0_arr) == 0x8, "Struct_140794bf0_arr layout");
}

extern "C" void sub_140794bf0(Struct_140794bf0_arr* arr, unsigned first, unsigned count) {
    Struct_140794bf0_p* p = (Struct_140794bf0_p*)(arr->entries)[(unsigned long long)first].unk00;
    for (unsigned i = 0; i < count; ++i, ++p) {
        p->unk00 = 0;
        *(unsigned long long*)p->unk04 = 0;
        *(unsigned long long*)p->unk0C = 0;
        p->unk14 = 0;
        p->unk18 = 0xffffffffu;
        p->unk1C = 0;
    }
}
