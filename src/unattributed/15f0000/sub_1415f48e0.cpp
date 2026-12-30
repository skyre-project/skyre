// name: SetAlphaLevel  // src: GUESS (confidence: low) (scales float to byte, writes top byte of dword at +0x98 byte +0x9B, releases +0xD8 object on change)
// Float-scaled byte update at +0x9B/+0x98 with release of +0xD8 (sub_1415f48e0).

namespace {
// Struct_1415f48e0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f48e0_base_2 {
    unsigned char _pad_0[0x9B];
    unsigned char unk9B;  // 9B
};
static_assert(sizeof(Struct_1415f48e0_base_2) == 0x9C, "Struct_1415f48e0_base_2 layout");
}

// Opaque_1415f48e0_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f48e0_held;

namespace {
// Struct_1415f48e0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f48e0_base {
    unsigned char _pad_0[0x98];
    unsigned int packed;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x3C];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_1415f48e0_base) == 0xE0, "Struct_1415f48e0_base layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_1415f48e0(Struct_1415f48e0_base* self /* src: GUESS (high) */, float scale /* src: GUESS (medium) */) {
    Struct_1415f48e0_base* base = self;  // no type header available for self (src: GUESS (low))
    int level = scale * 255.0f;  // scale is a 0..1 float mapped to a byte (src: GUESS (low))
    if (((Struct_1415f48e0_base_2*)base)->unk9B != (unsigned char)level) {
        Opaque_1415f48e0_held* held = (Opaque_1415f48e0_held*)base->unkD8;  // src: GUESS (medium)
        if (held)
            GRefCountNTSImpl_Release(held);
        base->unkD8 = 0;  // release the held object
        unsigned packed = base->packed;  // src: GUESS (low)
        ((unsigned char*)&packed)[3] = level;  // top byte holds the level
        base->packed = packed;
    }
}
