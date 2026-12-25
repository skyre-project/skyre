// name: ResetMemberObjects  // src: GUESS (confidence: low) (calls virtual slot 1 on members at +0x28 and +0x50, tail-calling the second; likely a reset/shutdown)
// sub_140389e70: calls vslot1 of member +0x28, then tail-calls vslot1 of member +0x50.

namespace {
// Struct_140389e70_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140389e70_unk28 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140389e70_unk28) == 0x10, "Struct_140389e70_unk28 layout");
}

namespace {
// Struct_140389e70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140389e70_self {
    unsigned char _pad_0[0x28];
    Struct_140389e70_unk28* unk28;  // 28
    unsigned char _pad_30[0x20];
    Struct_140389e70_unk28* unk50;  // 50
};
static_assert(sizeof(Struct_140389e70_self) == 0x58, "Struct_140389e70_self layout");
}
extern "C" __int64 sub_140389e70(Struct_140389e70_self* self /* src: GUESS (medium) */) {
    (*(void (**)(void*))(self->unk28)->unk08)(&self->unk28);
    return (*(__int64 (**)(void*))(self->unk50)->unk08)(&self->unk50);
}
