// name: bnet::Mods::MediaInfo::MediaInfo_Move  // src: GUESS (confidence: medium) (Move-construct style copy of a record: base copy, scalar fields, then three string-like members ({begin,end,cap,size,inline buffer}) transferred from src)
// Move-construct style copy of a record: base copy, scalar fields, then three string-like members
// ({begin,end,cap,size,inline buffer}) transferred from src (src is left empty).

namespace {
// Struct_1413fb480_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fb480_a1 {
    unsigned char _pad_0[0x48];
    long long unk48;                    // 48
    long long unk50;                    // 50
    unsigned char unk58[0x60];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x420];         // B8  src: SHAPE (embedded object: address only)
    unsigned char unk4D8[0x88];         // 4D8  src: SHAPE (embedded object: address only)
    unsigned char unk560[0x30];         // 560  src: SHAPE (embedded object: address only)
    int unk590;                         // 590
    int unk594;                         // 594
    long long unk598;                   // 598
    unsigned char unk5A0;               // 5A0
    unsigned char _pad_5A1[0x7];
};
static_assert(sizeof(Struct_1413fb480_a1) == 0x5A8, "Struct_1413fb480_a1 layout");
}

namespace {
// Struct_1413fb480_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fb480_a2 {
    unsigned char _pad_0[0x48];
    long long unk48;                    // 48
    long long unk50;                    // 50
    unsigned char unk58[0x60];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x420];         // B8  src: SHAPE (embedded object: address only)
    unsigned char unk4D8[0x88];         // 4D8  src: SHAPE (embedded object: address only)
    unsigned char unk560[0x30];         // 560  src: SHAPE (embedded object: address only)
    int unk590;                         // 590
    int unk594;                         // 594
    long long unk598;                   // 598
    unsigned char unk5A0;               // 5A0
    unsigned char _pad_5A1[0x7];
};
static_assert(sizeof(Struct_1413fb480_a2) == 0x5A8, "Struct_1413fb480_a2 layout");
}
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" char* FixedString_FixedString_Move_7c470(char* a1, char* a2);  // 14137c470
extern "C" void FixedString_Append_70130(void* d, const char* src, unsigned long long n);  // 141270130
extern "C" void FixedString_Append_70e50(void* d, const char* src, unsigned long long n);  // 141270e50
extern "C" void FixedString_Append_71380(void* d, const char* src, unsigned long long n);  // 141271380

namespace {
struct Str {
    long long b;
    long long e;
    long long c;
    long long size;
    unsigned char buf;  // +0x20: inline storage
};

typedef void (*CopyFn)(void*, const char*, unsigned long long);

__forceinline void Take(Str* d, Str* s, CopyFn copy) {
    d->b = 0;
    d->e = 0;
    d->c = 0;
    d->size = 0;
    d->buf = 0;
    d->e = d->b;
    if (s->c == s->b) {
        copy(d, (const char*)&s->buf, s->size);
    } else {
        if (d != s) {
            d->b = s->b;
            d->e = s->e;
            d->c = s->c;
            s->b = 0;
            s->e = 0;
            s->c = 0;
        }
        d->size = s->size;
    }
    s->size = 0;
    s->buf = 0;
    s->e = s->b;
}
}

extern "C" long long sub_1413fb480(Struct_1413fb480_a1* a1, Struct_1413fb480_a2* a2) {
    try {
        FixedString_FixedString_Move_0c6e0((long long*)a1, (long long*)a2);
        a1->unk48 = a2->unk48;
        a1->unk50 = a2->unk50;
        FixedString_FixedString_Move_7c470((char*)&a1->unk58, (char*)&a2->unk58);
        Take((Str*)&a1->unkB8, (Str*)&a2->unkB8, FixedString_Append_70e50);
        Take((Str*)&a1->unk4D8, (Str*)&a2->unk4D8, FixedString_Append_71380);
        Take((Str*)&a1->unk560, (Str*)&a2->unk560, FixedString_Append_70130);
        a1->unk590 = a2->unk590;
        a1->unk594 = a2->unk594;
        a1->unk598 = a2->unk598;
        a1->unk5A0 = a2->unk5A0;
        return (long long)a1;
    } catch (...) {
        throw;
    }
}
