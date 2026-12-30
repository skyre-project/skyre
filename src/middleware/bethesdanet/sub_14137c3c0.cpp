// name: FixedString::FixedString_Move_14137c3c0  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// sub_14137c3c0: move-construct {begin,end,cap,size,inline-flag} from a2 into a1 (returns a1)

namespace {
// Struct_14137c3c0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c3c0_d {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14137c3c0_d) == 0x28, "Struct_14137c3c0_d layout");
}

namespace {
// Struct_14137c3c0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c3c0_s {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14137c3c0_s) == 0x28, "Struct_14137c3c0_s layout");
}
extern "C" void FixedString_Append_7d9d0(unsigned long long* self, const char* text, unsigned long long length);  // 14137d9d0

extern "C" void* sub_14137c3c0(void* self, void* source /* src: GUESS (high) */) {
    try {
        Struct_14137c3c0_d* d = (Struct_14137c3c0_d*)self;
        Struct_14137c3c0_s* s = (Struct_14137c3c0_s*)source;
        d->unk00 = 0;
        d->unk08 = 0;
        d->unk10 = 0;
        d->unk18 = 0;
        d->unk20 = 0;
        d->unk08 = *(volatile unsigned long long*)&d->unk00;
        if (s->unk10 == s->unk00) {
            FixedString_Append_7d9d0((unsigned long long*)d, (char*)&s->unk20, s->unk18);
        } else {
            if ((char*)d != (char*)s) {
                d->unk00 = s->unk00;
                d->unk08 = s->unk08;
                d->unk10 = s->unk10;
                s->unk00 = 0;
                s->unk08 = 0;
                s->unk10 = 0;
            }
            d->unk18 = s->unk18;
        }
        s->unk18 = 0;
        s->unk20 = 0;
        s->unk08 = s->unk00;
        return self;
    } catch (...) {
        throw;
    }
}
