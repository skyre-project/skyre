// name: hkFixedConstraintCinfo::SetPivotAndBasis  // src: GUESS (confidence: medium) (writes the pivot and the three axes into the generic data's parameters)
// sub_1410b8280: if (a1->+8) { sub_140b78960(p, a1->+0x28, 1, a2+0x30); return sub_140b78960(p, a1->+0x2C, 3, a2); }

namespace {
// Struct_1410b8280_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b8280_args {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b8280_args) == 0x38, "Struct_1410b8280_args layout");
}

namespace {
// Struct_1410b8280_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b8280_self {
    unsigned char _pad_0[0x8];
    void* motor;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_1410b8280_self) == 0x30, "Struct_1410b8280_self layout");
}
extern "C" __int64 sub_140b78960(void* obj, int v, int k, void* p);

extern "C" __int64 sub_1410b8280(Struct_1410b8280_self* cinfo /* src: GUESS (medium) */, Struct_1410b8280_args* args /* src: GUESS (medium) */) {
    Struct_1410b8280_self* self = cinfo;
    void* unk08 = self->motor;
    __int64 result;
    if (unk08) {
        sub_140b78960(unk08, self->unk28, 1, &args->unk30);
        return sub_140b78960(unk08, self->unk2C, 3, args);
    }
    return result;
}
