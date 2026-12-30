// name: bnet_std::Functional::CopyableCallable::Move_1412a3030  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412a3030: call sub_1412a06c0 into a local {obj,fn} pair, move the 16-byte value to *out, zero the source, run fn(obj) if set.

namespace {
// Struct_1412a3030_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a3030_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412a3030_self) == 0x10, "Struct_1412a3030_self layout");
}
extern "C" void* bnet_std_Functional_ctor_a06c0(void*, void*, void*, unsigned long long);  // 1412a06c0

namespace {
struct Holder {
    void* obj;
    void (*fn)(void*);
    ~Holder() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" void** sub_1412a3030(Struct_1412a3030_self* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    void** v = (void**)bnet_std_Functional_ctor_a06c0(&h, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
