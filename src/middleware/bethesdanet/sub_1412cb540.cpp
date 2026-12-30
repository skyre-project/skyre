// name: bnet_std::Functional::CopyableCallable::Move_1412cb540  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412cb540: call sub_1412c71e0(&tmp, self+8), move 16-byte result to out, zero source, call tmp.fn(tmp.a) if set.

namespace {
// Struct_1412cb540_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cb540_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412cb540_self) == 0x10, "Struct_1412cb540_self layout");
}
extern "C" void* bnet_std_Functional_ctor_c71e0(void* a, void* b, void**, unsigned long long);  // 1412c71e0

namespace {
struct Tmp16 {
    long long a;
    void (*fn)(long long);
};
}

extern "C" unsigned long long* sub_1412cb540(Struct_1412cb540_self* self, unsigned long long* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp16 t;
    try {
        unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_c71e0(&t, &self->callable, buffer, room);
        out[0] = v[0];
        out[1] = v[1];
        v[0] = 0;
        v[1] = 0;
        if (t.fn)
            t.fn(t.a);
    } catch (...) {
        throw;
    }
    return out;
}
