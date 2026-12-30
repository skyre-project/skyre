// name: deflateInit2_  // src: FO4_PDB (deflateInit2_, obj ?, Diaphora partial match (Callee found diffing matches assembly (iteration #1), ratio 0.660) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_140a99330 -- zlib deflateInit2_(strm, level, method, windowBits, memLevel, strategy, version, stream_size):
// validates the version string ("1...") and stream size (0x58), installs default allocators, derives wrap mode and hash
// geometry, allocates the deflate state (0x1720) plus window/prev/head/overlay buffers, then performs the inlined
// deflateReset (tr_init, lm_init from the config table at 0x1419b74b0).
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names

// Opaque_140a99330_hd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a99330_hd;

// Opaque_140a99330_pv: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a99330_pv;

// Opaque_140a99330_w: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a99330_w;

namespace {
// Struct_140a99330_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99330_s {
    void* strm;                        // 00  src: GUESS (low)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    int unk28;                          // 28
    int wrap;                          // 2C  src: GUESS (low)
    long long unk30;                    // 30
    unsigned char _pad_38[0x4];
    char unk3C;  // 3C
    unsigned char _pad_3D[0x3];
    int unk40;                          // 40
    int wsize;                          // 44  src: GUESS (low)
    int windowBits;                          // 48  src: GUESS (low)
    int unk4C;                          // 4C
    void* unk50;                        // 50
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
    void* unk60;                        // 60
    void* unk68;                        // 68
    int unk70;                          // 70
    int hbits;                          // 74  src: GUESS (low)
    int unk78;                          // 78
    int unk7C;                          // 7C
    unsigned int unk80;                 // 80
    int unk84;                          // 84
    int unk88;                          // 88
    unsigned char _pad_8C[0x4];
    long long unk90;  // 90
    unsigned char _pad_98[0x4];
    int unk9C;                          // 9C
    int unkA0;                          // A0
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    int unkAC;                          // AC
    unsigned int strategy;                 // B0  src: GUESS (low)
    unsigned int unkB4;                 // B4
    unsigned int unkB8;                 // B8
    unsigned char _pad_BC[0x162C];
    void* unk16E8;                      // 16E8
    unsigned int unk16F0;               // 16F0
    unsigned char _pad_16F4[0x4];
    void* unk16F8;  // 16F8
    unsigned char _pad_1700[0xC];
    int unk170C;  // 170C
    unsigned char _pad_1710[0x8];
    int unk1718;  // 1718
    unsigned char _pad_171C[0x4];
};
static_assert(sizeof(Struct_140a99330_s) == 0x1720, "Struct_140a99330_s layout");
}

namespace {
// Struct_140a99330_strm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99330_strm {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0xC];
    int unk1C;                          // 1C
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned int adler;                 // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_140a99330_strm) == 0x50, "Struct_140a99330_strm layout");
}
extern "C" void zlib_default_zalloc();  // 140a9b480
extern "C" void sub_140a9b490(char* a, char* b);
extern "C" char* DAT_1419b9580;
extern "C" char DAT_1419b74b0[];
extern "C" void deflateEnd(void*);  // 140a99250
extern "C" unsigned crc32(unsigned, void*, unsigned);  // 140a9ac80
extern "C" unsigned adler32(unsigned adler, const unsigned char* buf, unsigned len);  // 140a9a8b0
extern "C" void sub_140a9c300(void*);
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
typedef void* (*ZAlloc)(void*, unsigned, unsigned);
extern "C" int sub_140a99330(Struct_140a99330_strm* strm, unsigned level, int method, int windowBits, int memLevel, unsigned strategy,
                             const char* version, int streamSize) {
    unsigned wrap = 1;
    if (version == 0 || *version != '1' || streamSize != 0x58) return -6;
    if (strm == 0) return -2;
    strm->unk20 = 0;
    if (strm->unk30 == 0) {
        strm->unk40 = 0;
        strm->unk30 = (void*)zlib_default_zalloc;
    }
    if (strm->unk38 == 0) strm->unk38 = (void*)sub_140a9b490;
    unsigned lvl = 6;
    if (level != 0xffffffffu) lvl = level;
    if (windowBits < 0) {
        windowBits = -windowBits;
        wrap = 0;
    } else if (windowBits > 15) {
        wrap = 2;
        windowBits -= 16;
    }
    if (!((unsigned)(memLevel - 1) < 9 && method == 8 && (unsigned)(windowBits - 8) < 8 && lvl < 10 && strategy < 5)) return -2;
    if (windowBits == 8) windowBits = 9;
    Struct_140a99330_s* s = (Struct_140a99330_s*)((ZAlloc)strm->unk30)(strm->unk40, 1, 0x1720);
    if (s == 0) return -4;
    strm->unk28 = s;
    s->windowBits = windowBits;
    int wsize = 1 << (windowBits & 31);
    s->strm = strm;
    s->wrap = wrap;
    s->unk30 = 0;
    s->wsize = wsize;
    s->unk4C = wsize - 1;
    int hbits = 1 << ((memLevel + 7) & 31);
    s->hbits = hbits;
    s->unk7C = hbits - 1;
    s->unk78 = memLevel + 7;
    s->unk80 = (unsigned)(memLevel + 9) / 3;
    Opaque_140a99330_w* w = (Opaque_140a99330_w*)((ZAlloc)strm->unk30)(strm->unk40, wsize, 2);
    s->unk50 = w;
    Opaque_140a99330_pv* pv = (Opaque_140a99330_pv*)((ZAlloc)strm->unk30)(strm->unk40, s->wsize, 2);
    s->unk60 = pv;
    Opaque_140a99330_hd* hd = (Opaque_140a99330_hd*)((ZAlloc)strm->unk30)(strm->unk40, s->hbits, 2);
    s->unk1718 = 0;
    unsigned lit = 1u << ((memLevel + 6) & 31);
    s->unk16F0 = lit;
    s->unk68 = hd;
    char* ov = (char*)((ZAlloc)strm->unk30)(strm->unk40, lit, 4);
    unsigned litb = s->unk16F0;
    s->unk10 = ov;
    s->unk18 = litb * 4;
    if (s->unk50 != 0 && s->unk60 != 0 && s->unk68 != 0 && ov != 0) {
        s->unkAC = lvl;
        s->strategy = strategy;
        s->unk3C = 8;
        s->unk16F8 = ov + ((unsigned long long)litb & ~1ull);
        s->unk16E8 = ov + (unsigned long long)litb * 3;
        Struct_140a99330_s* st = (Struct_140a99330_s*)strm->unk28;
        if (st != 0 && strm->unk30 != 0 && strm->unk38 != 0) {
            strm->unk1C = 0;
            strm->unk0C = 0;
            strm->unk20 = 0;
            strm->unk48 = 2;
            int wr = st->wrap;
            st->unk20 = st->unk10;
            st->unk28 = 0;
            if (wr < 0) {
                wr = -wr;
                st->wrap = wr;
            }
            st->unk08 = wr != 0 ? 0x2a : 0x71;
            unsigned adler;
            if (wr == 2)
                adler = crc32(0, 0, 0);
            else
                adler = adler32(0, 0, 0);
            strm->adler = adler;
            st->unk40 = 0;
            sub_140a9c300(st);
            st = (Struct_140a99330_s*)strm->unk28;
            st->unk58 = st->wsize * 2;
            F_(unsigned short, F_(char*, st, 0x68), (unsigned long long)(F_(int, st, 0x74) - 1) * 2) = 0;
            crt_memset(st->unk68, 0, (unsigned long long)(st->hbits - 1) * 2);
            long long cfg = st->unkAC;
            st->unkA8 = F_(unsigned short, str_Empty_10, cfg * 0x10 + 2);
            st->unkB4 = F_(unsigned short, str_Empty_10, cfg * 0x10 + 0);
            st->unkB8 = F_(unsigned short, str_Empty_10, cfg * 0x10 + 4);
            st->unkA4 = F_(unsigned short, str_Empty_10, cfg * 0x10 + 6);
            st->unk90 = 0;
            st->unk84 = 0;
            st->unk9C = 0;
            st->unk170C = 0;
            st->unkA0 = 2;
            st->unk88 = 2;
            st->unk70 = 0;
            return 0;
        }
        return -2;
    }
    s->unk08 = 0x29a;
    strm->unk20 = Pointer_InsufficientMemory;
    deflateEnd(strm);
    return -4;
}
