// name: TESObjectREFR::SaveAndOverrideState  // src: GUESS (confidence: low) (reads owner+0x70, calls vslot 0x70 with 0,2 then restores the saved value)
// sub_141195db0: if obj->[0x10] is valid and not flagged, call vslot 0x70 on obj (0,2) then (v3,0); returns first result

namespace {
// Struct_141195db0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141195db0_unk00 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141195db0_unk00) == 0x78, "Struct_141195db0_unk00 layout");
}

namespace {
// Struct_141195db0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141195db0_owner {
    unsigned char _pad_0[0x6C];
    int errorCode;                          // 6C  src: GUESS (medium)
    unsigned int position;                 // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_141195db0_owner) == 0x78, "Struct_141195db0_owner layout");
}

namespace {
// Struct_141195db0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141195db0_self {
    Struct_141195db0_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* file;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141195db0_self) == 0x18, "Struct_141195db0_self layout");
}
typedef unsigned int (*VFn3)(void*, unsigned int, unsigned int);
typedef void (*VFnV)(void*, unsigned int, unsigned int);
extern "C" unsigned int sub_141195db0(Struct_141195db0_self* self /* src: GUESS (high) */) {
    Struct_141195db0_owner* owner = (Struct_141195db0_owner*)self->file;  // src: GUESS (low) (object at +0x10)
    if (!owner || owner->errorCode)
        return 0;
    unsigned int savedValue = owner->position;  // src: GUESS (low) (field at owner +0x70)
    unsigned int result = (*(VFn3*)(self->unk00)->unk70)(self, 0, 2);  // src: GUESS (medium) (returned value)
    (*(VFnV*)(self->unk00)->unk70)(self, savedValue, 0);
    return result;
}
