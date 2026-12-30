// name: bnet::BethesdaNetClientHandle::StartTask_141467b40  // src: GUESS (confidence: medium) (forwards to bnet::(unknown)::StartTaskWithCallback with this+0x10 and returns the second argument)
// sub_141467b40: forwards to sub_14147b200 with this+0x10 and returns the second argument.

namespace {
// Struct_141467b40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141467b40_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141467b40_self) == 0x18, "Struct_141467b40_self layout");
}
extern "C" void sub_14147b200(void* self, long long result, int a3, int a4, long long a5, long long callback);

extern "C" long long sub_141467b40(Struct_141467b40_self* self, long long out /* src: GUESS (low) */, int a3, int limit /* src: GUESS (medium) */, long long extra /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    sub_14147b200(&self->unk10, out, a3, limit, extra, callback);
    return out;
}
