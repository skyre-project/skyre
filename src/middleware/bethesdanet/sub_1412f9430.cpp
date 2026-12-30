// name: bnet::LibrarySettings::LibrarySettings_Move  // src: GUESS (confidence: medium) (Move-construct composite at a1 from a2 (sub-object helpers at +0x158/+0x268/+0xa78/+0x1288/+0x1320))
// Move-construct composite at a1 from a2 (sub-object helpers at +0x158/+0x268/+0xa78/+0x1288/+0x1320).

namespace {
// Struct_1412f9430_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f9430_d {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char _pad_25[0x3];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned long long count;           // 30  src: GUESS (medium)
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0xF8];
    unsigned int unk138;  // 138
    unsigned char _pad_13C[0x4];
    unsigned long long unk140;          // 140
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0x4];
    unsigned long long unk150;          // 150
    unsigned char unk158[0x8];          // 158  src: SHAPE (embedded object: address only)
    unsigned long long unk160;          // 160
    unsigned char unk168;               // 168
    unsigned char _pad_169[0xFF];
    unsigned char unk268[0x8];          // 268  src: SHAPE (embedded object: address only)
    unsigned long long unk270;          // 270
    unsigned char unk278;               // 278
    unsigned char _pad_279[0x7FF];
    unsigned char unkA78[0x8];          // A78  src: SHAPE (embedded object: address only)
    unsigned long long unkA80;          // A80
    unsigned char unkA88;               // A88
    unsigned char _pad_A89[0x7FF];
    unsigned char unk1288[0x8];         // 1288  src: SHAPE (embedded object: address only)
    unsigned long long unk1290;         // 1290
    unsigned char unk1298;              // 1298
    unsigned char _pad_1299[0x7F];
    unsigned char unk1318;  // 1318
    unsigned char _pad_1319[0x7];
    unsigned char unk1320[0x8];         // 1320  src: SHAPE (embedded object: address only)
    unsigned long long unk1328;         // 1328
    unsigned char unk1330;              // 1330
    unsigned char _pad_1331[0xFF];
    unsigned long long unk1430;         // 1430
    unsigned long long unk1438;         // 1438
    unsigned long long unk1440;         // 1440
    unsigned long long unk1448;         // 1448
    unsigned long long unk1450;         // 1450
    unsigned long long unk1458;         // 1458
};
static_assert(sizeof(Struct_1412f9430_d) == 0x1460, "Struct_1412f9430_d layout");
}

namespace {
// Struct_1412f9430_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f9430_s {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char _pad_25[0x3];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned long long count;           // 30  src: GUESS (low)
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0xF8];
    unsigned int unk138;  // 138
    unsigned char _pad_13C[0x4];
    unsigned long long unk140;          // 140
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0x4];
    unsigned long long unk150;  // 150
    unsigned char _pad_158[0x8];
    unsigned long long unk160;          // 160
    unsigned char unk168;               // 168
    unsigned char _pad_169[0x107];
    unsigned long long unk270;          // 270
    unsigned char unk278;               // 278
    unsigned char _pad_279[0x807];
    unsigned long long unkA80;          // A80
    unsigned char unkA88;               // A88
    unsigned char _pad_A89[0x807];
    unsigned long long unk1290;         // 1290
    unsigned char unk1298;              // 1298
    unsigned char _pad_1299[0x7F];
    unsigned char unk1318;  // 1318
    unsigned char _pad_1319[0xF];
    unsigned long long unk1328;         // 1328
    unsigned char unk1330;              // 1330
    unsigned char _pad_1331[0xFF];
    unsigned long long unk1430;         // 1430
    unsigned long long unk1438;         // 1438
    unsigned long long unk1440;         // 1440
    unsigned long long unk1448;         // 1448
    unsigned long long unk1450;         // 1450
    unsigned long long unk1458;         // 1458
};
static_assert(sizeof(Struct_1412f9430_s) == 0x1460, "Struct_1412f9430_s layout");
}
extern "C" void FixedString_Append_59dd0(void* dst, void* src, unsigned long long n);  // 141259dd0
extern "C" void FixedString_Append_fb270(void* dst, void* src, unsigned long long n);  // 1412fb270
extern "C" void FixedString_Append_faf40(void* dst, void* src, unsigned long long n);  // 1412faf40
extern "C" void FixedString_Append_fb380(void* dst, void* src, unsigned long long n);  // 1412fb380

extern "C" void* sub_1412f9430(void* dest /* src: GUESS (high) */, Struct_1412f9430_s* s) {
    Struct_1412f9430_d* d = (Struct_1412f9430_d*)dest;
    d->unk08 = s->unk08;
    if (s->unk08) {
        d->unk00 = s->unk00;
        s->unk08 = 0;
    }
    d->unk18 = s->unk18;
    if (s->unk18) {
        d->unk10 = s->unk10;
        s->unk18 = 0;
    }
    d->unk20 = s->unk20;
    d->unk24 = s->unk24;
    d->unk28 = s->unk28;
    d->count = 0;
    unsigned long long cnt = s->count;
    if (cnt) {
        unsigned long long i = 0;
        do {
            *(unsigned long long*)((char*)&d->unk38 + 8 * i) = *(unsigned long long*)((char*)&s->unk38 + 8 * i);
            ++i;
        } while (i < s->count);
    }
    d->count = s->count;
    s->count = 0;
    d->unk138 = s->unk138;
    d->unk140 = s->unk140;
    d->unk148 = s->unk148;
    d->unk150 = s->unk150;

    d->unk160 = 0;
    d->unk168 = 0;
    FixedString_Append_faf40(&d->unk158, &s->unk168, s->unk160);
    s->unk160 = 0;
    s->unk168 = 0;

    d->unk270 = 0;
    d->unk278 = 0;
    FixedString_Append_fb380(&d->unk268, &s->unk278, s->unk270);
    s->unk270 = 0;
    s->unk278 = 0;

    d->unkA80 = 0;
    d->unkA88 = 0;
    FixedString_Append_fb380(&d->unkA78, &s->unkA88, s->unkA80);
    s->unkA80 = 0;
    s->unkA88 = 0;

    d->unk1290 = 0;
    d->unk1298 = 0;
    FixedString_Append_fb270(&d->unk1288, &s->unk1298, s->unk1290);
    s->unk1290 = 0;
    s->unk1298 = 0;

    d->unk1318 = s->unk1318;
    d->unk1328 = 0;
    d->unk1330 = 0;
    FixedString_Append_59dd0(&d->unk1320, &s->unk1330, s->unk1328);
    s->unk1328 = 0;
    s->unk1330 = 0;

    d->unk1430 = s->unk1430;
    d->unk1438 = s->unk1438;
    d->unk1440 = s->unk1440;
    d->unk1448 = s->unk1448;
    d->unk1450 = s->unk1450;
    d->unk1458 = s->unk1458;
    return dest;
}
