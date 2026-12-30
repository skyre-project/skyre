// name: ReleaseMember140  // src: GUESS (confidence: low) (thin wrapper passing this+0x140 with release=true to sub_14010db70; owner class unknown)
// sub_1415bcd00: forwards (this + 0x140, true) to sub_14010db70

namespace {
// Struct_1415bcd00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bcd00_self {
    unsigned char _pad_0[0x140];
    unsigned char recordPool[0x8];  // 140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bcd00_self) == 0x148, "Struct_1415bcd00_self layout");
}
extern "C" void ClearRecordPool(void* v, bool release);  // 14010db70

extern "C" void sub_1415bcd00(Struct_1415bcd00_self* self) {
    ClearRecordPool(&self->recordPool, true);
}
