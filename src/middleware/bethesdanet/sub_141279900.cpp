// name: std::_Uninitialized_move<0x30>  // src: GUESS (confidence: high) (Relocates a range of 0x30-byte records (flag-guarded fields) to dst; returns advanced dst)
// Relocates a range of 0x30-byte records (flag-guarded fields) to dst; returns advanced dst.

namespace {
// Struct_141279900_src_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141279900_src_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141279900_src_2) == 0x18, "Struct_141279900_src_2 layout");
}

namespace {
// Struct_141279900_src: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141279900_src {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x8];
};
static_assert(sizeof(Struct_141279900_src) == 0x30, "Struct_141279900_src layout");
}

namespace {
// Struct_141279900_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141279900_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141279900_a1) == 0x10, "Struct_141279900_a1 layout");
}
extern "C" unsigned long long* sub_141279900(Struct_141279900_a1* self /* src: GUESS (medium) */, long long rangeEnd /* src: GUESS (medium) */, unsigned long long* dest /* src: GUESS (medium) */) {
    unsigned long long* dst = dest;
    if ((long long)self != rangeEnd) {
        Struct_141279900_src* src = (Struct_141279900_src*)&self->unk08;
        long long off = (char*)dest - (char*)self;
        do {
            *((char*)src + off) = *(char*)src;
            if (*(char*)src) {
                *dst = *(unsigned long long*)((char*)src - 8);
                *(char*)src = 0;
            }
            *((char*)src + off + 0x10) = *((char*)((Struct_141279900_src_2*)src)->unk10);
            if (*((char*)((Struct_141279900_src_2*)src)->unk10)) {
                *(unsigned long long*)((char*)src + off + 8) = src->unk08;
                *((char*)((Struct_141279900_src_2*)src)->unk10) = 0;
            }
            *(unsigned long long*)((char*)src + off + 0x18) = src->unk18;
            *(unsigned long long*)((char*)src + off + 0x20) = src->unk20;
            dst += 6;
            ++src;
        } while ((char*)src - 8 != (char*)rangeEnd);
    }
    return dst;
}
