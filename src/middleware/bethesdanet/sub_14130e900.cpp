// name: bnet::Telemetry::EventCallable::Call_FlushUser  // src: GUESS (confidence: medium) (move 16-byte payload from *src into a temp, zero *src, forward temp to bnet::Telemetry::FlushUser(self+8, ...))
// sub_14130e900: move 16-byte payload from *src into a temp, zero *src, forward temp to sub_14130cce0(self+8, ...).

namespace {
// Struct_14130e900_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e900_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14130e900_a1) == 0x10, "Struct_14130e900_a1 layout");
}
extern "C" long long sub_14130cce0(void* self, void* session);

struct Pair16 {
    unsigned long long lo, hi;
};

extern "C" long long sub_14130e900(Struct_14130e900_a1* self /* src: GUESS (medium) */, Pair16* src /* src: GUESS (medium) */) {
    Pair16 v;
    v.lo = src->lo;
    v.hi = src->hi;
    src->lo = 0;
    src->hi = 0;
    return sub_14130cce0(&self->capturedState, &v);
}
