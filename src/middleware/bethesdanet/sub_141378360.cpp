// name: bnet::DownloadParams::DownloadParams_Copy_141378360  // src: GUESS (confidence: medium) (Copy-constructs a record: 0x18-byte header fields, then four sub-object copies at +0xFE0/+0x21400/+0x215E8/+0x217D0/+0x219B8; returns dst)
// Copy-constructs a record: 0x18-byte header fields, then four sub-object copies at +0xFE0/+0x21400/+0x215E8/+0x217D0/+0x219B8; returns dst.

namespace {
// Struct_141378360_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378360_d {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    unsigned char url[0xFC8];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char headerPairs[0x20420];      // FE0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk21400[0x1E8];      // 21400  src: SHAPE (embedded object: address only)
    unsigned char unk215E8[0x1E8];      // 215E8  src: SHAPE (embedded object: address only)
    unsigned char unk217D0[0x1E8];      // 217D0  src: SHAPE (embedded object: address only)
    unsigned char unk219B8[0x8];        // 219B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141378360_d) == 0x219C0, "Struct_141378360_d layout");
}

namespace {
// Struct_141378360_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378360_s {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    unsigned char url[0xFC8];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char headerPairs[0x20420];      // FE0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk21400[0x1E8];      // 21400  src: SHAPE (embedded object: address only)
    unsigned char unk215E8[0x1E8];      // 215E8  src: SHAPE (embedded object: address only)
    unsigned char unk217D0[0x1E8];      // 217D0  src: SHAPE (embedded object: address only)
    unsigned char unk219B8[0x8];        // 219B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141378360_s) == 0x219C0, "Struct_141378360_s layout");
}
extern "C" void bnet_Url_Url_Copy(void*, void*);  // 1413e5900
extern "C" void bnet_FixedVector_bnet_HeaderPair_FixedVector_Copy(void*, void*);  // 1413772d0
extern "C" void bnet_HeaderList_HeaderList_FromPairs(void*, void*);  // 141377230

extern "C" void* sub_141378360(void* self, Struct_141378360_s* s) {
    Struct_141378360_d* d = (Struct_141378360_d*)self;
    d->unk00 = s->unk00;
    d->unk08 = s->unk08;
    d->unk10 = s->unk10;
    bnet_Url_Url_Copy(&d->url, &s->url);
    bnet_FixedVector_bnet_HeaderPair_FixedVector_Copy(&d->headerPairs, &s->headerPairs);
    bnet_HeaderList_HeaderList_FromPairs(&d->unk21400, &s->unk21400);
    bnet_HeaderList_HeaderList_FromPairs(&d->unk215E8, &s->unk215E8);
    bnet_HeaderList_HeaderList_FromPairs(&d->unk217D0, &s->unk217D0);
    bnet_HeaderList_HeaderList_FromPairs(&d->unk219B8, &s->unk219B8);
    return self;
}
