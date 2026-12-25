// name: IsSubObjectFlagSet  // src: GUESS (confidence: low) (reads pointer at +0x40, returns byte at +0x80, defaults true when null)
// sub_1412536b0: returns byte flag at (*(this + 0x40) + 0x80), or true if null.

namespace {
struct Struct_1412536b0_p;
}

namespace {
// Struct_1412536b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412536b0_p {
    unsigned char _pad_0[0x80];
    bool unk80;  // 80
    unsigned char _pad_81[0x7];
};
static_assert(sizeof(Struct_1412536b0_p) == 0x88, "Struct_1412536b0_p layout");
}

namespace {
// Struct_1412536b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412536b0_self {
    unsigned char _pad_0[0x40];
    Struct_1412536b0_p* unk40;  // 40
};
static_assert(sizeof(Struct_1412536b0_self) == 0x48, "Struct_1412536b0_self layout");
}
extern "C" bool sub_1412536b0(Struct_1412536b0_self* self) {
    Struct_1412536b0_p* p = self->unk40;
    if (p)
        return p->unk80;
    return true;
}
