// name: bnet::FullObj::FullObj_Move  // src: GUESS (confidence: medium) (move-construct a container at a1 from a2 (element array at +0x20, stride 0x380), copy tail fields)
// sub_1413f2d00: move-construct a container at a1 from a2 (element array at +0x20, stride 0x380), copy tail fields.

namespace {
// Struct_1413f2d00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2d00_self {
    unsigned long long heapBegin;           // 00  src: GUESS (medium)
    unsigned long long heapEnd;           // 08  src: GUESS (medium)
    unsigned long long heapCapacity;           // 10  src: GUESS (low)
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char inlineItems[0x700];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    unsigned long long heapBegin;           // 00  src: GUESS (medium)
    unsigned long long heapEnd;           // 08  src: GUESS (medium)
    unsigned long long heapCapacity;           // 10  src: GUESS (low)
    unsigned long long count;           // 18  src: GUESS (medium)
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
    self->heapBegin = 0;
    self->heapEnd = 0;
    self->heapCapacity = 0;
    self->count = 0;
    bnet_FixedVector_clear_747a0(self);
    if (src->heapBegin == src->heapEnd) {
        unsigned long long n = src->count;
        if (n) {
            char* d = (char*)&self->inlineItems;
            do {
                move_constructor_fb6b0(d, (char*)src - (char*)self + d);
                ++i;
                d += 0x380;
                n = src->count;
            } while (i < n);
        }
        self->count = n;
        bnet_FixedVector_clear_747a0(src);
    } else {
        if ((char*)self != (char*)src) {
            std_vector_dtor_73ee0(self);
            self->heapBegin = src->heapBegin;
            self->heapEnd = src->heapEnd;
            self->heapCapacity = src->heapCapacity;
            src->heapBegin = 0;
            src->heapEnd = 0;
            src->heapCapacity = 0;
        }
        self->count = src->count;
        src->count = 0;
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
