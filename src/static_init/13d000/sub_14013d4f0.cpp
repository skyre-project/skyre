// name: std_uninitialized_copy_0x58  // src: GUESS (confidence: medium) (copies 0x58-byte records in a loop with a rollback guard, then calls a destroy-style tail function)
// Copies 0x58-byte records [first,last) into out, field by field (Vec8 via sub_14013edd0), then tail-calls sub_14013c6e0(end,end).

namespace {
// Struct_14013d4f0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013d4f0_p_2 {
    unsigned char _pad_0[0x28];
    unsigned char items[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14013d4f0_p_2) == 0x30, "Struct_14013d4f0_p_2 layout");
}

namespace {
// Struct_14013d4f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013d4f0_p {
    int unk00;                          // 00
    int unk04;                          // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    int unk14;                          // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    int unk24;                          // 24
    unsigned char _pad_28[0x18];
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14013d4f0_p) == 0x58, "Struct_14013d4f0_p layout");
}

namespace {
// Struct_14013d4f0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013d4f0_dst {
    int unk00;                          // 00
    int unk04;                          // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    int unk14;                          // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    int unk24;                          // 24
    unsigned char items[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14013d4f0_dst) == 0x60, "Struct_14013d4f0_dst layout");
}
struct Vec8;
extern "C" void UI_MarkdownText_DestroyRecordRange(char* first, char* last);  // 14013c6e0
extern "C" Vec8* std_vector_T8_ctor(Vec8* self, Vec8* src);  // 14013edd0

namespace {
struct Span {
    char* a;
    char* b;
    void* c;
};
}

extern "C" void sub_14013d4f0(void* ctxRoot /* src: GUESS (medium) */, char* first, char* last, char* out) {
    Span s;
    s.a = out;
    s.b = out;
    s.c = ctxRoot;
    try {
        if (first != last) {
            Struct_14013d4f0_p* p = (Struct_14013d4f0_p*)first;
            do {
                Struct_14013d4f0_dst* dst = (Struct_14013d4f0_dst*)s.b;
                dst->unk00 = p->unk00;
                dst->unk04 = p->unk04;
                dst->unk08 = p->unk08;
                dst->unk0C = p->unk0C;
                dst->unk10 = p->unk10;
                dst->unk14 = p->unk14;
                dst->unk18 = p->unk18;
                dst->unk1C = p->unk1C;
                dst->unk20 = p->unk20;
                dst->unk24 = p->unk24;
                std_vector_T8_ctor((Vec8*)&dst->items, (Vec8*)((Struct_14013d4f0_p_2*)p)->items);
                dst->unk40 = p->unk40;
                dst->unk48 = p->unk48;
                dst->unk50 = p->unk50;
                s.b = (char*)&dst->unk58;
                ++p;
            } while ((char*)p != last);
        }
    } catch (...) {
        throw;
    }
    char* end = s.b;
    return UI_MarkdownText_DestroyRecordRange(end, end);
}
