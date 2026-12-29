// name: fk11_GetNestedPtrAt20  // src: GUESS (confidence: low) (reads this+0x40, returns its +0x20 field if non-null; no names or strings to pin the class)
// Dereferences [this + 0x40] and returns [ptr + 0x20] if non-null.

namespace {
struct Struct_141257e50_p;
}

namespace {
// Struct_141257e50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257e50_a1 {
    unsigned char _pad_0[0x40];
    Struct_141257e50_p* unk40;  // 40
};
static_assert(sizeof(Struct_141257e50_a1) == 0x48, "Struct_141257e50_a1 layout");
}

namespace {
// Struct_141257e50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257e50_p {
    unsigned char _pad_0[0x20];
    Struct_141257e50_p* unk20;  // 20
};
static_assert(sizeof(Struct_141257e50_p) == 0x28, "Struct_141257e50_p layout");
}
extern "C" void* sub_141257e50(Struct_141257e50_a1* object /* src: GUESS (medium) */) {
    Struct_141257e50_p* p = object->unk40;
    if (p)
        return p->unk20;
    return p;
}
