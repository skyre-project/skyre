// name: CombatController::GetTargetIfActiveState  // src: GUESS (confidence: low) (virtual slot 0x48 state check; returns +0x30 field only when state is 2, else 0)
// sub_14082a170: if this->vfunc[0x48]() == 2 return this->qword[+0x30], else 0.

namespace {
// Struct_14082a170_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082a170_unk00 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14082a170_unk00) == 0x50, "Struct_14082a170_unk00 layout");
}

namespace {
// Struct_14082a170_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082a170_self {
    Struct_14082a170_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_14082a170_self) == 0x38, "Struct_14082a170_self layout");
}
extern "C" long long sub_14082a170(Struct_14082a170_self* self) {
    // Virtual slot 0x48 reports a state; only state 2 exposes the value at +0x30.
    if ((*(unsigned (**)(void*))(self->vtbl)->unk48)(self) == 2)
        return self->unk30;
    return 0;
}
