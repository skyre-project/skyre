// name: Json::StyledStreamWriter::writeWithIndent  // src: GUESS (confidence: high) (conditional string append into a1->[0x18] (flag 0x2 at +0x68), then append a2 string and clear flag)
// sub_140a95590: conditional string append into a1->[0x18] (flag 0x2 at +0x68), then append a2 string and clear flag.

namespace {
// Struct_140a95590_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a95590_a1 {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned char unk20[0x48];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_140a95590_a1) == 0x70, "Struct_140a95590_a1 layout");
}

namespace {
// Struct_140a95590_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a95590_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140a95590_a2) == 0x20, "Struct_140a95590_a2 layout");
}

namespace {
// Struct_140a95590_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a95590_s {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140a95590_s) == 0x20, "Struct_140a95590_s layout");
}
extern "C" void* std_write_78a60(void* p, unsigned char c);  // 140a78a60
extern "C" void* std_Insert_string(void* dst, void* src, unsigned long long n);  // 140a7a870

extern "C" void* sub_140a95590(Struct_140a95590_a1* a1p, Struct_140a95590_a2* a2p) {
    Struct_140a95590_a1* a1 = a1p;
    Struct_140a95590_a2* a2 = a2p;
    if ((a1->unk68 & 2) == 0) {
        Struct_140a95590_s* s = (Struct_140a95590_s*)&a1->unk20;
        void* v5 = std_write_78a60(a1->unk18, 0xA);
        unsigned long long n = s->unk10;
        char* src = (char*)s;
        if (s->unk18 >= 0x10)
            src = (char*)s->unk00;
        std_Insert_string(v5, src, n);
    }
    unsigned long long n2 = a2->unk10;
    char* src2 = (char*)a2;
    if (a2->unk18 >= 0x10)
        src2 = (char*)a2->unk00;
    void* result = std_Insert_string(a1->unk18, src2, n2);
    a1->unk68 &= 0xFD;
    return result;
}
