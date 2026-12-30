// name: bnet_std::Functional::CopyableCallable::Copy_14125a5a0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)

namespace {
// Struct_14125a5a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125a5a0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14125a5a0_self) == 0x10, "Struct_14125a5a0_self layout");
}
extern "C" void* bnet_std_Functional_ctor_58710(void* a, void* b, void* c, void* d);  // 141258710

namespace {
struct TmpGuard {
    __int64 p;
    void (*d)(__int64);
    ~TmpGuard() {
        if (d) d(p);
    }
};
}

// Moves a 16-byte pair from sub_141258710's result into *out, zeroes the source, then runs the guard deleter.
extern "C" void* sub_14125a5a0(Struct_14125a5a0_self* self, void** out, void* functorVtable /* src: GUESS (low) */, void* functorState /* src: GUESS (low) */) {
    TmpGuard g;
    void* unk08 = self->unk08;
    void** functional = (void**)bnet_std_Functional_ctor_58710(&g, &unk08, functorVtable, functorState);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
