// name: ForwardValueToSubsystem  // src: GUESS (confidence: low) (forwards self+0x70 and value to a vfunc at slot 0x78 of self->0x68->0x498, returns 1)
// sub_141190270: forwards (a1->0x70, a2) to vfunc 0x78 of a1->0x68->0x498, returns 1.

namespace {
// Struct_141190270_self_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141190270_self::unk68; class not known)
struct Struct_141190270_self_unk68 {
    unsigned char _pad_0[0x498];
    void* unk498;  // 498
};
static_assert(sizeof(Struct_141190270_self_unk68) == 0x4A0, "Struct_141190270_self_unk68 layout");
}

namespace {
// Struct_141190270_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141190270_self {
    unsigned char _pad_0[0x68];
    Struct_141190270_self_unk68* unk68;  // 68
    void* unk70;                         // 70
};
static_assert(sizeof(Struct_141190270_self) == 0x78, "Struct_141190270_self layout");
}
extern "C" char sub_141190270(Struct_141190270_self* self /* src: GUESS (high) */, unsigned value /* src: GUESS (low) */) {
    void* target = self->unk68->unk498;  // src: GUESS (medium) (object reached via self+0x68 and 0x498)
    (*(void (**)(void*, void*, unsigned))(*(char**)target + 0x78))(target, self->unk70, value);
    return 1;
}
