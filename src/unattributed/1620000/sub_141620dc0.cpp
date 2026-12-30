// name: UIObject::SetPendingPosition  // src: GUESS (confidence: low) (stores arg at obj+0xb0, then vcalls obj[0x40] with a {x,y} point defaulting to 50.0f)
// sub_141620dc0: store arg at this->obj+0xb0, then vcall obj[0x40](obj, &{0,x,y}) with x/y from arg or 50.0f.

namespace {
// Struct_141620dc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141620dc0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141620dc0_unk00) == 0x48, "Struct_141620dc0_unk00 layout");
}

namespace {
struct Struct_141620dc0_inner;
}
namespace {
// Struct_141620dc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141620dc0_self {
    unsigned char _pad_0[0x60];
    Struct_141620dc0_inner* unk60;  // 60
};
static_assert(sizeof(Struct_141620dc0_self) == 0x68, "Struct_141620dc0_self layout");
}

namespace {
// Struct_141620dc0_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141620dc0_inner {
    Struct_141620dc0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA8];
    void* lastPosition;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_141620dc0_inner) == 0xB8, "Struct_141620dc0_inner layout");
}

namespace {
// Struct_141620dc0_pos: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141620dc0_pos {
    unsigned char _pad_0[0x8];
    float x;                        // 08  src: GUESS (medium)
    float y;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141620dc0_pos) == 0x10, "Struct_141620dc0_pos layout");
}
namespace {
struct Pt16 {
    long long z;
    float x;
    float y;
};
}

extern "C" long long sub_141620dc0(Struct_141620dc0_self* self /* src: GUESS (medium) */, Struct_141620dc0_pos* pos /* src: GUESS (low) */) {
    Struct_141620dc0_inner* inner = self->unk60;  // src: GUESS (medium) inner object at self+0x60
    float x = 50.0f;  // src: GUESS (low) default position component
    float y = 50.0f;  // src: GUESS (low) default position component
    // remember the argument on the inner object before calling its vtable
    inner->lastPosition = pos;
    if (pos) {
        y = pos->y;
        x = pos->x;
    }
    Pt16 pt;  // src: GUESS (medium) point passed to the vtable call
    pt.x = x;
    pt.y = y;
    pt.z = 0;
    return (*(long long (**)(void*, void*))(inner->vtbl)->unk40)(inner, &pt);
}
