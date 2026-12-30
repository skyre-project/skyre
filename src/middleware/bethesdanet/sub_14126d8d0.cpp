// name: bnet::CatalogRecord::CatalogRecord_Copy  // src: GUESS (confidence: medium) (copy-construct a 0x258-byte record from *a2 into a1 (sub-objects via helpers); returns a1)
// sub_14126d8d0: copy-construct a 0x258-byte record from *a2 into a1 (sub-objects via helpers); returns a1.
#include <stdint.h>

namespace {
// Struct_14126d8d0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126d8d0_e {
    unsigned char _pad_0[0x18];
    unsigned long long count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14126d8d0_e) == 0x20, "Struct_14126d8d0_e layout");
}

namespace {
// Struct_14126d8d0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126d8d0_d {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned char text[0xE8];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
    unsigned char firstList[0x18];         // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unk138;          // 138
    unsigned char _pad_140[0x20];
    unsigned char currencyInfo[0xE0];         // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char items[0x8];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14126d8d0_d) == 0x248, "Struct_14126d8d0_d layout");
}

namespace {
// Struct_14126d8d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126d8d0_p {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textLimit;           // 10  src: GUESS (low)
    unsigned long long textLength;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14126d8d0_p) == 0x20, "Struct_14126d8d0_p layout");
}

namespace {
// Struct_14126d8d0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126d8d0_q {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14126d8d0_q) == 0x28, "Struct_14126d8d0_q layout");
}

namespace {
// Struct_14126d8d0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126d8d0_s {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned long long textBegin;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned long long textLimit;           // 38  src: GUESS (low)
    unsigned long long textLength;           // 40  src: GUESS (medium)
    unsigned char textBuffer;                // 48  src: GUESS (medium)
    unsigned char _pad_49[0xC7];
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
    unsigned char firstList;               // 120  src: GUESS (low)
    unsigned char _pad_121[0x17];
    unsigned long long unk138;          // 138
    unsigned int unk140;                // 140
    unsigned char _pad_144[0x4];
    unsigned long long unk148;  // 148
    unsigned char _pad_150[0x8];
    unsigned int unk158;  // 158
    unsigned char _pad_15C[0x4];
    unsigned char currencyInfo;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0xDF];
    unsigned char items;  // 240  src: GUESS (low)
    unsigned char _pad_241[0x7];
};
static_assert(sizeof(Struct_14126d8d0_s) == 0x248, "Struct_14126d8d0_s layout");
}

extern "C" void FixedString_append(void*, void*, unsigned long long);  // 1412718b0
extern "C" void std_vector_ctor_6c1e0(void*, void*);  // 14126c1e0
extern "C" void bnet_Catalog_CurrencyInfo_ctor(void*, void*);  // 141263540
extern "C" void std_vector_ctor_6bfa0(void*, void*);  // 14126bfa0
extern "C" void bnet_FixedVector_assign_6f130(void*, void*);  // 14126f130

namespace {
struct CurGuard {
    void* volatile cur;
    ~CurGuard() {}
};
}

extern "C" void* sub_14126d8d0(void* dest /* src: GUESS (high) */, const Struct_14126d8d0_s* s) {
    Struct_14126d8d0_d* d = (Struct_14126d8d0_d*)dest;
    CurGuard g;
    d->unk00 = s->unk00;
    d->unk08 = s->unk08;
    d->unk10 = s->unk10;
    ((unsigned char*)d)[0x18] = ((const unsigned char*)s)[0x18];
    d->unk20 = s->unk20;
    Struct_14126d8d0_p* p = (Struct_14126d8d0_p*)&d->text;
    g.cur = p;
    p->textBegin = 0;
    p->textEnd = 0;
    p->textLimit = 0;
    p->textLength = 0;
    ((unsigned char*)p)[0x20] = 0;
    p->textEnd = p->textBegin;
    uintptr_t r = s->textBegin;
    if ((const uint64_t)s->textLimit == r)
        r = (uintptr_t)&s->textBuffer;
    FixedString_append(p, (void*)r, s->textLength);
    d->unk110 = s->unk110;
    d->unk118 = s->unk118;
    std_vector_ctor_6c1e0(&d->firstList, (void*)&s->firstList);
    Struct_14126d8d0_q* q = (Struct_14126d8d0_q*)&d->unk138;
    g.cur = q;
    d->unk138 = s->unk138;
    q->unk08 = s->unk140;
    ((unsigned char*)d)[0x150] = ((const unsigned char*)s)[0x150];
    g.cur = &q->unk10;
    if (((const unsigned char*)s)[0x150])
        q->unk10 = s->unk148;
    ((unsigned char*)q)[0x18] = ((const unsigned char*)s)[0x15C];
    g.cur = &q->unk20;
    if (((const unsigned char*)s)[0x15C])
        q->unk20 = s->unk158;
    ((unsigned char*)d)[0x238] = ((const unsigned char*)s)[0x238];
    if (((const unsigned char*)s)[0x238])
        bnet_Catalog_CurrencyInfo_ctor(&d->currencyInfo, (void*)&s->currencyInfo);
    Struct_14126d8d0_e* e = (Struct_14126d8d0_e*)&d->items;
    g.cur = e;
    std_vector_ctor_6bfa0(e, (void*)&s->items);
    e->count = 0;
    bnet_FixedVector_assign_6f130(e, (void*)&s->items);
    return dest;
}
