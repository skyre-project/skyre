// name: FixedStringW::FixedStringW_Copy_141349fe0  // src: GUESS (confidence: high) (clears the string and copies the text of another)
// Move-construct a 0x22-byte string/vector-like record from a2 into a1, reset a2 via scope guard; returns a1.

namespace {
// Struct_141349fe0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141349fe0_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_141349fe0_p) == 0x28, "Struct_141349fe0_p layout");
}

namespace {
// Struct_141349fe0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141349fe0_q {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141349fe0_q) == 0x28, "Struct_141349fe0_q layout");
}
extern "C" void FixedStringW_Append(void* dst, void* src, long long n);  // 1412ddef0

namespace {
struct SrcReset {
    char* q;
    ~SrcReset() {
        *(long long*)(q + 0x18) = 0;
        *(unsigned short*)(q + 0x20) = 0;
        *(long long*)(q + 0x08) = *(long long*)(q + 0x00);
    }
};
}

extern "C" void* sub_141349fe0(void* dest /* src: GUESS (medium) */, Struct_141349fe0_q* q) {
    Struct_141349fe0_p* p = (Struct_141349fe0_p*)dest;
    SrcReset g = {(char*)q};
    p->unk00 = 0;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk08 = p->unk00;
    if ((q->unk10 - q->unk00) >> 1) {
        if ((char*)p != (char*)q) {
            p->unk00 = q->unk00;
            p->unk08 = q->unk08;
            p->unk10 = q->unk10;
            q->unk00 = 0;
            q->unk08 = 0;
            q->unk10 = 0;
        }
        p->unk18 = q->unk18;
    } else {
        FixedStringW_Append(p, &q->unk20, q->unk18);
    }
    return dest;
}
