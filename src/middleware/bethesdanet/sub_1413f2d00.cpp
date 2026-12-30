// name: bnet::FullObj::FullObj_Move  // src: GUESS (confidence: medium) (move-construct a container at a1 from a2 (element array at +0x20, stride 0x380), copy tail fields)
// sub_1413f2d00: move-construct a container at a1 from a2 (element array at +0x20, stride 0x380), copy tail fields.

namespace {
// Struct_1413f2d00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2d00_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20[0x700];         // 20  src: SHAPE (embedded object: address only)
    unsigned char unk720;               // 720
    unsigned char _pad_721[0x3];
    unsigned int unk724;                // 724
    unsigned int unk728;                // 728
    unsigned char _pad_72C[0x4];
    unsigned long long unk730;          // 730
    unsigned char unk738[0x60];         // 738  src: SHAPE (embedded object: address only)
    unsigned long long unk798;          // 798
    unsigned char unk7A0[0x8];          // 7A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f2d00_self) == 0x7A8, "Struct_1413f2d00_self layout");
}

namespace {
// Struct_1413f2d00_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2d00_src {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x700];
    unsigned char unk720;  // 720
    unsigned char _pad_721[0x3];
    unsigned int unk724;                // 724
    unsigned int unk728;                // 728
    unsigned char _pad_72C[0x4];
    unsigned long long unk730;          // 730
    unsigned char unk738[0x60];         // 738  src: SHAPE (embedded object: address only)
    unsigned long long unk798;          // 798
    unsigned char unk7A0[0x8];          // 7A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f2d00_src) == 0x7A8, "Struct_1413f2d00_src layout");
}
extern "C" void bnet_FixedVector_clear_747a0(void*);  // 1412747a0
extern "C" void std_vector_dtor_73ee0(void*);  // 141273ee0
extern "C" void FixedString_FixedString_Move_7c470(void*, void*);  // 14137c470
extern "C" void move_constructor_fb6b0(void*, void*);  // 1413fb6b0

extern "C" void* sub_1413f2d00(void* dest /* src: GUESS (high) */, Struct_1413f2d00_src* src) {
    Struct_1413f2d00_self* self = (Struct_1413f2d00_self*)dest;
    unsigned long long i = 0;
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    bnet_FixedVector_clear_747a0(self);
    if (src->unk00 == src->unk08) {
        unsigned long long n = src->unk18;
        if (n) {
            char* d = (char*)&self->unk20;
            do {
                move_constructor_fb6b0(d, (char*)src - (char*)self + d);
                ++i;
                d += 0x380;
                n = src->unk18;
            } while (i < n);
        }
        self->unk18 = n;
        bnet_FixedVector_clear_747a0(src);
    } else {
        if ((char*)self != (char*)src) {
            std_vector_dtor_73ee0(self);
            self->unk00 = src->unk00;
            self->unk08 = src->unk08;
            self->unk10 = src->unk10;
            src->unk00 = 0;
            src->unk08 = 0;
            src->unk10 = 0;
        }
        self->unk18 = src->unk18;
        src->unk18 = 0;
    }
    self->unk720 = src->unk720;
    self->unk724 = src->unk724;
    self->unk728 = src->unk728;
    self->unk730 = src->unk730;
    FixedString_FixedString_Move_7c470(&self->unk738, &src->unk738);
    self->unk798 = src->unk798;
    FixedString_FixedString_Move_7c470(&self->unk7A0, &src->unk7A0);
    return dest;
}
