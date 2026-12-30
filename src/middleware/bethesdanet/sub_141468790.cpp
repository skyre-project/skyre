// name: bnet_std::Functional::CopyableCallable::Call_141468790  // src: GUESS (confidence: medium) (copies the callback's parameters and calls the stored function)
// sub_141468790: copies a2 header/tail into a 0x240-byte local, fills middle via sub_141460320, then calls sub_14145b5b0(a1+8, local).

namespace {
// Struct_141468790_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468790_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_141468790_a1) == 0x10, "Struct_141468790_a1 layout");
}
namespace {
struct Blob240 {
    long long h[3];
    long long mid[68];
    long long tail;
};
}

extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" long long sub_14145b5b0(long long* self, long long* v);

extern "C" long long sub_141468790(Struct_141468790_a1* self /* src: GUESS (medium) */, long long* frame /* src: GUESS (medium) */) {
    Blob240 v;
    v.h[0] = frame[0];
    v.h[2] = frame[2];
    FixedString_FixedString_Move_60320(v.mid, frame + 3);
    v.tail = frame[0x47];
    return sub_14145b5b0(&self->unk08, v.h);
}
