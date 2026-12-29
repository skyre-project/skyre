// name: png_do_read_transformations  // src: LE_MAP (_png_do_read_transformations, matched by unique string "png_do_rgb_to_gray found nongray pixel")
// sub_14119e4b0: libpng png_do_read_transformations
#include <stdint.h>

namespace {
// Struct_14119e4b0_unk200: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14119e4b0_unk200 {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14119e4b0_unk200) == 0x8, "Struct_14119e4b0_unk200 layout");
}

namespace {
// Struct_14119e4b0_png: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14119e4b0_png {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0x18];         // 130  src: SHAPE (embedded object: address only)
    unsigned char unk148;               // 148
    unsigned char unk149;               // 149
    unsigned char _pad_14A[0x2];
    unsigned int unk14C;                // 14C
    unsigned int unk150;                // 150
    unsigned int unk154;                // 154
    unsigned char _pad_158[0x98];
    unsigned int unk1F0;  // 1F0
    unsigned char _pad_1F4[0xC];
    Struct_14119e4b0_unk200* unk200;  // 200
    unsigned char _pad_208[0x20];
    unsigned int unk228;                // 228
    unsigned int unk22C;                // 22C
    unsigned char unk230;               // 230
    unsigned char unk231;               // 231
    unsigned char unk232;               // 232
    unsigned char unk233;               // 233
    unsigned char _pad_234[0xC];
    long long unk240;  // 240
    unsigned char _pad_248[0x2];
    unsigned short unk24A;  // 24A
    unsigned char _pad_24C[0x8];
    unsigned char unk254;  // 254
    unsigned char _pad_255[0x1];
    unsigned char unk256;  // 256
    unsigned char _pad_257[0x7];
    unsigned short unk25E;  // 25E
    unsigned char _pad_260[0x8];
    unsigned char unk268[0xA];          // 268  src: SHAPE (embedded object: address only)
    unsigned char unk272[0x1E];         // 272  src: SHAPE (embedded object: address only)
    unsigned char unk290[0x10];         // 290  src: SHAPE (embedded object: address only)
    long long unk2A0;                   // 2A0
    long long unk2A8;                   // 2A8
    long long unk2B0;                   // 2B0
    long long unk2B8;                   // 2B8
    long long unk2C0;                   // 2C0
    long long unk2C8;                   // 2C8
    unsigned char _pad_2D0[0x5];
    unsigned char unk2D5[0xB];          // 2D5  src: SHAPE (embedded object: address only)
    long long unk2E0;                   // 2E0
    unsigned char unk2E8[0xA8];         // 2E8  src: SHAPE (embedded object: address only)
    long long unk390;                   // 390
    long long unk398;                   // 398
    unsigned char _pad_3A0[0x68];
    unsigned char unk408;  // 408
    unsigned char _pad_409[0x7];
};
static_assert(sizeof(Struct_14119e4b0_png) == 0x410, "Struct_14119e4b0_png layout");
}

namespace {
struct B {
    unsigned int v;
};
typedef uint32_t u32;
typedef uint8_t u8;
}

extern "C" int crt_sprintf(char* dst, const char* fmt, ...);  // 140226ba0
extern "C" void png_do_background(unsigned* ri, B* row, long long tv, long long bg, long long bg1, long long gt, long long gfrom, long long gto, long long g16, long long g16from, long long g16to, B shift);  // 14119bd50
extern "C" void png_do_dither(unsigned* ri, unsigned char* row, long long palette_lookup, long long dither_lookup);  // 14119cf80
extern "C" void png_do_expand(unsigned* ri, unsigned char* row, void* tv);  // 14119d130
extern "C" void png_do_expand_palette(unsigned* ri, unsigned char* row, long long pal, long long trans, int num_trans);  // 14119d5a0
extern "C" void png_do_gamma(unsigned* ri, unsigned char* row, long long gamma_table, long long gamma_16_table, B shift);  // 14119d800
extern "C" void png_do_gray_to_rgb(unsigned* ri, unsigned char* row);  // 14119dca0
extern "C" void png_do_read_filler(unsigned* ri, unsigned char* row, unsigned int filler, unsigned int flags);  // 14119de60
extern "C" void png_do_read_invert_alpha(unsigned* ri, unsigned char* row);  // 14119e270
extern "C" void png_do_read_swap_alpha(unsigned* ri, unsigned char* row);  // 14119e370
extern "C" unsigned png_do_rgb_to_gray(char* png, unsigned* ri, unsigned char* row);  // 14119ea10
extern "C" void png_do_unpack(unsigned* ri, unsigned char* row);  // 14119f0f0
extern "C" void png_do_unshift(unsigned* ri, unsigned char* row, void* sig_bit);  // 14119f250
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void png_warning_a16f0(char* obj, const char* s);  // 1411a16f0
extern "C" void png_do_bgr(unsigned* ri, unsigned char* row);  // 1411a70e0
extern "C" void InvertChannelBytes(unsigned* ri, unsigned char* row);  // 1411a71e0
extern "C" void sub_1411a72b0(unsigned* ri, unsigned char* row);
extern "C" void png_do_strip_channel(u32* rowInfo, u8* rowBytes, int flags);  // 1411a7320
extern "C" void sub_1411a75d0(unsigned* ri, unsigned char* row);

extern "C" void sub_14119e4b0(Struct_14119e4b0_png* png) {
    char msg[56];

    if (png->unk200 == nullptr) {
        crt_sprintf(msg, "NULL row buffer for row %ld, pass %d", png->unk1F0, (int)png->unk254);
        png_error((char*)png, msg);
    }

    unsigned int tr = png->unk154;
    if (tr & 0x1000) {
        if (png->unk230 == 3) {
            png_do_expand_palette(
                &png->unk228,
                (png->unk200)->unk01,
                png->unk240,
                png->unk2E0,
                png->unk24A);
        } else {
            void* tv;
            if (png->unk24A != 0 && (tr & 0x2000000))
                tv = &png->unk2E8;
            else
                tv = nullptr;
            png_do_expand(&png->unk228, (png->unk200)->unk01, tv);
        }
    }

    if (png->unk150 & 0x400000) {
        png_do_strip_channel(
            &png->unk228,
            (unsigned char*)&png->unk200->unk01[0],
            ((int)png->unk150 & 0x400000) | 0x80);
    }

    if ((png->unk154 & 0x600000) &&
        png_do_rgb_to_gray((char*)png, &png->unk228, (png->unk200)->unk01)) {
        png->unk408 = 1;
        if (png->unk154 & 0x400000)
            png_warning_a16f0((char*)png, "png_do_rgb_to_gray found nongray pixel");
        if (png->unk154 & 0x200000)
            png_error((char*)png, "png_do_rgb_to_gray found nongray pixel");
    }

    if ((png->unk154 & 0x4000) && !(png->unk14C & 0x800)) {
        png_do_gray_to_rgb(&png->unk228, (png->unk200)->unk01);
    }

    if ((png->unk154 & 0x80) &&
        (png->unk24A != 0 || (png->unk256 & 4))) {
        png_do_background(
            &png->unk228,
            (B*)(png->unk200)->unk01,
            (long long)&png->unk2E8,
            (long long)&png->unk268,
            (long long)&png->unk272,
            png->unk2A0,
            png->unk2A8,
            png->unk2B0,
            png->unk2B8,
            png->unk2C0,
            png->unk2C8,
            (*(B*)&png->unk290));
    }

    unsigned int tr2 = png->unk154;
    if ((tr2 & 0x2000) &&
        (!(tr2 & 0x80) || (png->unk24A == 0 && !(png->unk256 & 4))) &&
        png->unk256 != 3) {
        png_do_gamma(
            &png->unk228,
            (png->unk200)->unk01,
            png->unk2A0,
            png->unk2B8,
            (*(B*)&png->unk290));
    }

    if (png->unk154 & 0x400) {
        unsigned char* p = (png->unk200)->unk01;
        if (png->unk231 == 16) {
            unsigned char* d = p;
            unsigned int n = png->unk228 * png->unk232;
            for (unsigned int i = 0; i < n; ++i) {
                *d = *p;
                p += 2;
                d += 1;
            }
            unsigned char ch = png->unk232;
            png->unk231 = 8;
            png->unk233 = ch << 3;
            png->unk22C = png->unk228 * ch;
        }
    }

    if (png->unk154 & 0x40) {
        png_do_dither(
            &png->unk228,
            (png->unk200)->unk01,
            png->unk390,
            png->unk398);
        if (png->unk22C == 0)
            png_error((char*)png, "png_do_dither returned rowbytes=0");
    }

    if (png->unk154 & 0x20) {
        InvertChannelBytes(&png->unk228, (png->unk200)->unk01);
    }

    if (png->unk154 & 0x8) {
        png_do_unshift(&png->unk228, (png->unk200)->unk01, &png->unk2D5);
    }

    if (png->unk154 & 0x4) {
        png_do_unpack(&png->unk228, (png->unk200)->unk01);
    }

    if (png->unk154 & 0x1) {
        png_do_bgr(&png->unk228, (png->unk200)->unk01);
    }

    if (png->unk154 & 0x10000) {
        sub_1411a72b0(&png->unk228, (png->unk200)->unk01);
    }

    if ((png->unk154 & 0x4000) && (png->unk14C & 0x800)) {
        png_do_gray_to_rgb(&png->unk228, (png->unk200)->unk01);
    }

    if (png->unk154 & 0x8000) {
        png_do_read_filler(
            &png->unk228,
            (png->unk200)->unk01,
            png->unk25E,
            png->unk150);
    }

    if (png->unk154 & 0x80000) {
        png_do_read_invert_alpha(&png->unk228, (png->unk200)->unk01);
    }

    if (png->unk154 & 0x20000) {
        png_do_read_swap_alpha(&png->unk228, (png->unk200)->unk01);
    }

    if (png->unk154 & 0x10) {
        sub_1411a75d0(&png->unk228, (png->unk200)->unk01);
    }

    if (png->unk154 & 0x100000) {
        void (*fn)(char*, unsigned*, unsigned char*) = *(void (**)(char*, unsigned*, unsigned char*))(&png->unk130);
        if (fn)
            fn((char*)png, &png->unk228, (png->unk200)->unk01);
        unsigned char ub = png->unk148;
        if (ub)
            png->unk231 = ub;
        unsigned char uc = png->unk149;
        if (uc)
            png->unk232 = uc;
        unsigned char pd = png->unk231 * png->unk232;
        png->unk233 = pd;
        unsigned int rb;
        if (pd >= 8)
            rb = png->unk228 * ((unsigned int)pd >> 3);
        else
            rb = (png->unk228 * (unsigned int)pd + 7) >> 3;
        png->unk22C = rb;
    }
}
