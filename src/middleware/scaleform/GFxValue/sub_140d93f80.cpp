// name: GFxValue_GetSubobjectValue  // src: GUESS (confidence: low) (no RTTI or symbol for this function; name describes the body only)
// sub_140d93f80: returns the unsigned int at +0x7C of the sub-object at +0x180 of the object at +0x118 of the argument,
// or 0xFFFFFFFF when that sub-object pointer is null.

namespace {
// Struct_140d93f80_inner: the sub-object reached through +0x180; src: SHAPE (only the field this function reads)
struct Struct_140d93f80_inner {
    unsigned char _pad_0[0x7C];
    unsigned int backgroundColor;  // 7C  src: GUESS (low)
};
static_assert(sizeof(Struct_140d93f80_inner) == 0x80, "Struct_140d93f80_inner layout");

// Struct_140d93f80_outer: the object reached through +0x118 of the argument; src: SHAPE (only the pointer this function reads)
struct Struct_140d93f80_outer {
    unsigned char _pad_0[0x180];
    Struct_140d93f80_inner* unk180;  // 180
};
static_assert(sizeof(Struct_140d93f80_outer) == 0x188, "Struct_140d93f80_outer layout");

// Struct_140d93f80_self: the argument; src: SHAPE (only the pointer this function reads)
struct Struct_140d93f80_self {
    unsigned char _pad_0[0x118];
    Struct_140d93f80_outer* documentView;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d93f80_self) == 0x120, "Struct_140d93f80_self layout");
}

extern "C" long long sub_140d93f80(Struct_140d93f80_self* self /* src: GUESS (confidence: low) (only field access, no type known) */) {
    Struct_140d93f80_inner* inner = self->documentView->unk180;
    if (inner)
        return inner->backgroundColor;
    return 0xFFFFFFFFLL;
}
