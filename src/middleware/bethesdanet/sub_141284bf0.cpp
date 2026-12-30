// name: bnet_std::Functional::CopyableCallable::Move_141284bf0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves the 16-byte payload from sub_14127f5b0's result into *out, then runs the temp's cleanup fn.

namespace {
// Struct_141284bf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141284bf0_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141284bf0_self) == 0x10, "Struct_141284bf0_self layout");
}
namespace {
struct Guard {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* bnet_std_Functional_ctor_7f5b0(void* dst, void* self8, void* out, unsigned long long roomSize);  // 14127f5b0

extern "C" unsigned long long* sub_141284bf0(Struct_141284bf0_self* self, unsigned long long* out, void* source /* src: GUESS (medium) */, unsigned long long roomSize /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = bnet_std_Functional_ctor_7f5b0(&g, &self->callable, source, roomSize);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
