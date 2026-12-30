// name: bnet::BethesdaNetClientHandle::Send  // src: GUESS (confidence: medium) (forwards (this+0x10, a2, a3, a4, a5, a6) to Connection::Send and returns a2)
// sub_141467b10: forwards (this+0x10, a2, a3, a4, a5, a6) to sub_141484e40 and returns a2.
// retail passes r8 through untouched (sub_141484e40 keeps it 64-bit): no int truncation.

namespace {
// Struct_141467b10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141467b10_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141467b10_self) == 0x18, "Struct_141467b10_self layout");
}
extern "C" __int64 sub_141484e40(void* self, __int64 result, __int64, int unk1, __int64 unk2, __int64 unk3);

extern "C" __int64 sub_141467b10(Struct_141467b10_self* self, __int64 out /* src: GUESS (low) */, __int64 inputA /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */, __int64 extraA /* src: GUESS (medium) */, __int64 extraB /* src: GUESS (medium) */) {
    sub_141484e40(&self->unk10, out, inputA, flags, extraA, extraB);
    return out;
}
