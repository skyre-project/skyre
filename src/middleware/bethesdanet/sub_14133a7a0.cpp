// name: bnet_std::Functional::CopyableCallable::Call_14133a7a0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14133a7a0: fetch object via sub_141281040, forward 7 fields to sub_14133d630, optional callback on v3[1], clear v3[1].

namespace {
// Struct_14133a7a0_unk08_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133a7a0_unk08_2 {
    unsigned char _pad_0[0xB];
    unsigned char unk0B;  // 0B
};
static_assert(sizeof(Struct_14133a7a0_unk08_2) == 0xC, "Struct_14133a7a0_unk08_2 layout");
}

namespace {
// Struct_14133a7a0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133a7a0_unk08 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14133a7a0_unk08) == 0x10, "Struct_14133a7a0_unk08 layout");
}

namespace {
// Struct_14133a7a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a7a0_a1 {
    unsigned char _pad_0[0x8];
    Struct_14133a7a0_unk08* unk08;      // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14133a7a0_a1) == 0x18, "Struct_14133a7a0_a1 layout");
}

namespace {
// Struct_14133a7a0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a7a0_v3 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* destroyFn;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133a7a0_v3) == 0x28, "Struct_14133a7a0_v3 layout");
}
extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void BSPlatform_OnUserContentListed_Filtered(unsigned char a, bool b, void* c, void* d, void* e, void* f, void* g);  // 14133d630

extern "C" void* sub_14133a7a0(Struct_14133a7a0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buf[0x460];
    Struct_14133a7a0_v3* callbackParams = (Struct_14133a7a0_v3*)bnet_CallbackParams_ctor_81040(buf, other);
    BSPlatform_OnUserContentListed_Filtered(((Struct_14133a7a0_unk08_2*)self->unk08->unk08)->unk0B,
                                            true,
                                            callbackParams->unk00,
                                            callbackParams->unk08,
                                            callbackParams->unk18,
                                            &callbackParams->unk20,
                                            self->unk10);
    void* result = callbackParams->destroyFn;
    if (result)
        result = ((void* (*)(void*))result)(callbackParams->unk08);
    callbackParams->unk08 = 0;
    return result;
}
