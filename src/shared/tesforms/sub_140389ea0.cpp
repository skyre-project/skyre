// name: LoadSubObjects  // src: GUESS (confidence: low) (calls virtual slot 2 on two embedded subobjects at +0x28 and +0x50, returning the second result)
// sub_140389ea0: calls vfunc[2] on this+0x28, then tail-calls vfunc[2] on this+0x50.

namespace {
// Struct_140389ea0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140389ea0_unk28 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140389ea0_unk28) == 0x18, "Struct_140389ea0_unk28 layout");
}

namespace {
// Struct_140389ea0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140389ea0_self {
    unsigned char _pad_0[0x28];
    Struct_140389ea0_unk28* unk28;  // 28
    unsigned char _pad_30[0x20];
    Struct_140389ea0_unk28* unk50;  // 50
};
static_assert(sizeof(Struct_140389ea0_self) == 0x58, "Struct_140389ea0_self layout");
}
extern "C" long long sub_140389ea0(Struct_140389ea0_self* self /* src: GUESS (medium) */) {
    (*(void (**)(void*))(self->unk28)->unk10)(&self->unk28);
    return (*(long long (**)(void*))(self->unk50)->unk10)(&self->unk50);
}
