// name: bnet::Mods::DestroyCategoryPair  // src: GUESS (confidence: low) (Null-guarded: calls bnet::Mods::CategoryTable::~CategoryTable on (a1+0xa8), then on a1)
// Null-guarded: calls sub_141361130 on (a1+0xa8), then on a1.

namespace {
// Struct_1413609e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413609e0_a1 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413609e0_a1) == 0xB0, "Struct_1413609e0_a1 layout");
}
extern "C" void sub_141361130(void*);

extern "C" void sub_1413609e0(Struct_1413609e0_a1* self /* src: GUESS (medium) */) {
    if (self) {
        sub_141361130(&self->unkA8);
        sub_141361130(self);
    }
}
