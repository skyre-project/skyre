// name: bnet_std::Functional::CopyableCallable::Copy_14129ece0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14129ece0: move 16-byte pair out of sub_14129d890 result into a2, then run optional release callback

namespace {
// Struct_14129ece0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129ece0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14129ece0_self) == 0x10, "Struct_14129ece0_self layout");
}
namespace {
struct Guard {
    unsigned long long a;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(a);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_9d890(void*, void*, void*, unsigned long long);  // 14129d890

extern "C" unsigned long long* sub_14129ece0(Struct_14129ece0_self* self, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void* unk08 = self->unk08;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_9d890(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
