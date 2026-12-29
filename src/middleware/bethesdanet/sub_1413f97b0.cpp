// name: FixedString::FixedString_Move_1413f97b0  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// sub_1413f97b0: move-construct a {begin,end,cap,size,flag,inline-buf} object from a2
// (pointer steal, or copy out of the inline buffer), then reset the source; returns a1.

namespace {
// Struct_1413f97b0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f97b0_d {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1413f97b0_d) == 0x28, "Struct_1413f97b0_d layout");
}

namespace {
// Struct_1413f97b0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f97b0_s {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f97b0_s) == 0x28, "Struct_1413f97b0_s layout");
}
extern "C" void FixedString_Append_fc280(void* self, const char* text, unsigned long long length);  // 1413fc280

namespace {
struct MoveFin {
    char* s;
    MoveFin(char* p) : s(p) {}
    ~MoveFin() {
        *(long long*)(s + 0x18) = 0;
        *(unsigned char*)(s + 0x20) = 0;
        *(void**)(s + 0x8) = *(void**)s;
    }
};
}

extern "C" void* sub_1413f97b0(void* self, void* other /* src: GUESS (medium) */) {
    Struct_1413f97b0_d* d = (Struct_1413f97b0_d*)self;
    Struct_1413f97b0_s* s = (Struct_1413f97b0_s*)other;
    d->unk00 = 0;
    d->unk08 = 0;
    d->unk10 = 0;
    d->unk18 = 0;
    d->unk20 = 0;
    d->unk08 = d->unk00;
    MoveFin g(((char*)s));
    if (s->unk10 != s->unk00) {
        if (self != other) {
            d->unk00 = s->unk00;
            d->unk08 = s->unk08;
            d->unk10 = s->unk10;
            s->unk00 = 0;
            s->unk08 = 0;
            s->unk10 = 0;
        }
        d->unk18 = s->unk18;
    } else {
        FixedString_Append_fc280(self, (char*)&s->unk20, s->unk18);
    }
    return self;
}
