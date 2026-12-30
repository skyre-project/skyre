// name: SetClampedScale  // src: GUESS (confidence: low) (clamps input to [0,2] via minss/maxss and stores it at this+0x10; only caller is InitLeveledItems)
// sub_140156170: store a2 clamped to [0.0, 2.0] into this+0x10 (minss with the 2.0f constant, then maxss with 0).

namespace {
// Struct_140156170_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140156170_self {
    unsigned char _pad_0[0x10];
    float clamped;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140156170_self) == 0x18, "Struct_140156170_self layout");
}
extern "C" void sub_140156170(Struct_140156170_self* self /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    float clamped = value < 2.0f ? value : 2.0f;  // src: GUESS (medium)
    clamped = clamped > 0.0f ? clamped : 0.0f;
    self->clamped = clamped;
}
