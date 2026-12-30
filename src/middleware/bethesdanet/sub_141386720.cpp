// name: FixedString::FixedString_Move_141386720  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)

namespace {
// Struct_141386720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386720_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141386720_self) == 0x28, "Struct_141386720_self layout");
}

namespace {
// Struct_141386720_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386720_src {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141386720_src) == 0x28, "Struct_141386720_src layout");
}
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0

namespace {
struct FinishSrc {
    char* src;
    ~FinishSrc() {
        *(unsigned long long*)(src + 0x18) = 0;
        *(unsigned char*)(src + 0x20) = 0;
        *(unsigned long long*)(src + 0x8) = *(unsigned long long*)src;
    }
};
}

// Move-construct a 0x21-byte container from source (zero source), returns dst.
extern "C" long long sub_141386720(long long dst /* src: GUESS (medium) */, long long source /* src: GUESS (high) */) {
    FinishSrc fin = {(char*)source};
    Struct_141386720_self* self = (Struct_141386720_self*)dst;
    Struct_141386720_src* src = (Struct_141386720_src*)source;
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk08 = self->unk00;
    if (src->unk10 == src->unk00) {
        FixedString_512_Append((long long*)self, source + 0x20, src->unk18);
    } else {
        if ((char*)self != (char*)src) {
            self->unk00 = src->unk00;
            self->unk08 = src->unk08;
            self->unk10 = src->unk10;
            src->unk00 = 0;
            src->unk08 = 0;
            src->unk10 = 0;
        }
        self->unk18 = src->unk18;
    }
    return dst;
}
