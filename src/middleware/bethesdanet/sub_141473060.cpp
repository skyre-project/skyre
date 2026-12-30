// name: bnet::Catalog::Fulfillment::Fulfillment_MoveState  // src: GUESS (confidence: medium) (copy-state helper; dispatches on src+0x238 (0 -> move constructor, 1 -> member copies), returns dst)
// sub_141473060: copy-state helper; dispatches on src+0x238 (0 -> sub_141472d10, 1 -> member copies), returns dst.

namespace {
// Struct_141473060_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141473060_self {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x30];          // 30  src: SHAPE (embedded object: address only)
    long long unk60;                    // 60
    unsigned char unk68[0x1D0];         // 68  src: SHAPE (embedded object: address only)
    int typeIndex;                         // 238  src: GUESS (medium)
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_141473060_self) == 0x240, "Struct_141473060_self layout");
}

namespace {
// Struct_141473060_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141473060_src {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x30];          // 30  src: SHAPE (embedded object: address only)
    long long unk60;                    // 60
    unsigned char unk68[0x1D0];         // 68  src: SHAPE (embedded object: address only)
    int typeIndex;                         // 238  src: GUESS (medium)
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_141473060_src) == 0x240, "Struct_141473060_src layout");
}
namespace {
struct CopyGuard {
    char* p;
    ~CopyGuard() {}
};
}

extern "C" void bnet_Catalog_Fulfillment_dtor(void*);  // 141473170
extern "C" void FixedString_FixedString_Move_4aca0(void*, void*);  // 14144aca0
extern "C" void* FixedString_ctor_52650(void*, void*);  // 141452650
extern "C" void move_constructor_72d10(void*, void*);  // 141472d10

extern "C" void* sub_141473060(void* dest /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    CopyGuard g = {(char*)dest};
    Struct_141473060_self* self = (Struct_141473060_self*)dest;
    Struct_141473060_src* src = (Struct_141473060_src*)other;
    bnet_Catalog_Fulfillment_dtor(dest);
    int v = src->typeIndex;
    self->typeIndex = v;
    if (v != 0x7fffffff) {
        if (v) {
            if (v == 1) {
                FixedString_FixedString_Move_4aca0(dest, other);
                FixedString_FixedString_Move_4aca0(&self->unk30, &src->unk30);
                self->unk60 = src->unk60;
                FixedString_ctor_52650(&self->unk68, &src->unk68);
            }
        } else {
            move_constructor_72d10(dest, other);
        }
    }
    return dest;
}
