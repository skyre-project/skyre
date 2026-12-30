// name: bnet::Catalog::Fulfillment::Fulfillment_Move  // src: GUESS (confidence: medium) (by the kind at +0x238 moves the text or the full record over)

namespace {
// Struct_141472c40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472c40_self {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x30];          // 30  src: SHAPE (embedded object: address only)
    void* unk60;                        // 60
    unsigned char unk68[0x1D0];         // 68  src: SHAPE (embedded object: address only)
    int typeIndex;                         // 238  src: GUESS (medium)
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_141472c40_self) == 0x240, "Struct_141472c40_self layout");
}

namespace {
// Struct_141472c40_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472c40_src {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x30];          // 30  src: SHAPE (embedded object: address only)
    void* unk60;                        // 60
    unsigned char unk68[0x1D0];         // 68  src: SHAPE (embedded object: address only)
    int typeIndex;                         // 238  src: GUESS (medium)
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_141472c40_src) == 0x240, "Struct_141472c40_src layout");
}
extern "C" void FixedString_FixedString_Move_4aca0(void* a, void* b);  // 14144aca0
extern "C" void FixedString_ctor_52650(void* a, void* b);  // 141452650
extern "C" void move_constructor_72d10(void* a, void*);  // 141472d10

extern "C" void* sub_141472c40(Struct_141472c40_self* self, void* other /* src: GUESS (medium) */) {
    Struct_141472c40_src* src = (Struct_141472c40_src*)other;
    int v = src->typeIndex;
    self->typeIndex = v;
    if (v != 0x7fffffff) {
        if (v) {
            if (v == 1) {
                FixedString_FixedString_Move_4aca0(self, src);
                FixedString_FixedString_Move_4aca0(&self->unk30, &src->unk30);
                self->unk60 = src->unk60;
                FixedString_ctor_52650(&self->unk68, &src->unk68);
                return self;
            }
        } else {
            move_constructor_72d10(self, other);
        }
    }
    return self;
}
