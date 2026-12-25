// name: CombatController_SelectValueByFlagAndMode  // src: GUESS (confidence: low) (virtual slot 0x2B8 picks one of two field pairs, mode field at +0xC8 chooses within each; returns {i)
// sub_140833960: virtual-dispatch selector returning {int, qword} pair from *a2 fields

namespace {
// Struct_140833960_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140833960_self {
    unsigned char _pad_0[0x28];
    int unk28;                          // 28
    int unk2C;                          // 2C
    unsigned char _pad_30[0x98];
    int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    long long unkD0;                    // D0
    long long unkD8;                    // D8
};
static_assert(sizeof(Struct_140833960_self) == 0xE0, "Struct_140833960_self layout");
}
struct Ret140833960 {
    int v;
    long long p;
};

extern "C" Ret140833960 sub_140833960(Struct_140833960_self* self /* src: GUESS (medium) */, void* obj /* src: GUESS (medium) */) {
    // Virtual slot 0x2B8 decides which of the two field pairs is returned.
    int flag = (*(int (**)(void*))(*(char**)obj + 0x2B8))(obj);  // src: GUESS (medium)
    int mode = self->unkC8;  // src: GUESS (medium)
    Ret140833960 r;  // src: GUESS (medium)
    if (flag) {
        if (mode) {
            r.p = self->unkD8;
            r.v = 0;
        } else {
            r.v = self->unk2C;
            r.p = 0;
        }
    } else if (!mode) {
        r.v = self->unk28;
        r.p = 0;
    } else {
        r.p = self->unkD0;
        r.v = 0;
    }
    return r;
}
