// name: bnet_std::Functional::CopyableCallable::Move_14125a760  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<<> >)
// sub_14125a760: move a 16-byte {ptr,fn} pair out of this+8 via sub_141258810, then run the leftover deleter.

namespace {
// Struct_14125a760_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125a760_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14125a760_a1) == 0x10, "Struct_14125a760_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_58810(void* dst, void* src, void* buffer, unsigned long long room);  // 141258810

namespace {
struct TmpPair {
    long long obj;
    void (*fn)(long long);
    ~TmpPair() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_14125a760(Struct_14125a760_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    TmpPair t;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_58810(&t, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
