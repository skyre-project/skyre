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
    unsigned char userTransformCallback[0x18];         // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char userBitDepth;               // 148  src: GUESS (medium)
    unsigned char userChannels;               // 149  src: GUESS (medium)
    unsigned char _pad_14A[0x2];
    unsigned int mode;                // 14C  src: GUESS (low)
    unsigned int flags;                // 150  src: GUESS (medium)
    unsigned int transformFlags;                // 154  src: GUESS (medium)
    unsigned char _pad_158[0x98];
    unsigned int rowNumber;  // 1F0  src: GUESS (medium)
    unsigned char _pad_1F4[0xC];
    Struct_14119e4b0_unk200* rowBuffer;  // 200  src: GUESS (medium)
    unsigned char _pad_208[0x20];
    unsigned int rowWidth;                // 228  src: GUESS (medium)
    unsigned int rowBytes;                // 22C  src: GUESS (medium)
    unsigned char rowColorType;               // 230  src: GUESS (medium)
    unsigned char rowBitDepth;               // 231  src: GUESS (medium)
    unsigned char rowChannels;               // 232  src: GUESS (medium)
    unsigned char rowPixelDepth;               // 233  src: GUESS (medium)
    unsigned char _pad_234[0xC];
    long long palette;  // 240  src: GUESS (medium)
    unsigned char _pad_248[0x2];
    unsigned short transparentCount;  // 24A  src: GUESS (medium)
    unsigned char _pad_24C[0x8];
    unsigned char pass;  // 254  src: GUESS (medium)
    unsigned char _pad_255[0x1];
    unsigned char colorType;  // 256  src: GUESS (medium)
    unsigned char _pad_257[0x7];
    unsigned short filler;  // 25E  src: GUESS (medium)
    unsigned char _pad_260[0x8];
    unsigned char background[0xA];          // 268  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char linearBackground[0x1E];         // 272  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char gammaShift[0x10];         // 290  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long gammaTable;                   // 2A0  src: GUESS (medium)
    long long gammaFromLinear;                   // 2A8  src: GUESS (medium)
    long long gammaToLinear;                   // 2B0  src: GUESS (medium)
    long long wideGammaTable;                   // 2B8  src: GUESS (medium)
    long long wideGammaFromLinear;                   // 2C0  src: GUESS (medium)
    long long wideGammaToLinear;                   // 2C8  src: GUESS (medium)
    unsigned char _pad_2D0[0x5];
    unsigned char significantBits[0xB];          // 2D5  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long paletteAlpha;                   // 2E0  src: GUESS (low)
    unsigned char transparentColor[0xA8];         // 2E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long paletteLookup;                   // 390  src: GUESS (medium)
    long long ditherLookup;                   // 398  src: GUESS (medium)
    unsigned char _pad_3A0[0x68];
    unsigned char foundNonGray;  // 408  src: GUESS (medium)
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

    if (png->rowBuffer == nullptr) {
        crt_sprintf(msg, "NULL row buffer for row %ld, pass %d", png->rowNumber, (int)png->pass);
        png_error((char*)png, msg);
    }

    unsigned int tr = png->transformFlags;
    if (tr & 0x1000) {
        if (png->rowColorType == 3) {
            png_do_expand_palette(
                &png->rowWidth,
                (png->rowBuffer)->unk01,
                png->palette,
                png->paletteAlpha,
                png->transparentCount);
        } else {
            void* tv;
            if (png->transparentCount != 0 && (tr & 0x2000000))
                tv = &png->transparentColor;
            else
                tv = nullptr;
            png_do_expand(&png->rowWidth, (png->rowBuffer)->unk01, tv);
        }
    }

    if (png->flags & 0x400000) {
        png_do_strip_channel(
            &png->rowWidth,
            (unsigned char*)&png->rowBuffer->unk01[0],
            ((int)png->flags & 0x400000) | 0x80);
    }

    if ((png->transformFlags & 0x600000) &&
        png_do_rgb_to_gray((char*)png, &png->rowWidth, (png->rowBuffer)->unk01)) {
        png->foundNonGray = 1;
        if (png->transformFlags & 0x400000)
            png_warning_a16f0((char*)png, "png_do_rgb_to_gray found nongray pixel");
        if (png->transformFlags & 0x200000)
            png_error((char*)png, "png_do_rgb_to_gray found nongray pixel");
    }

    if ((png->transformFlags & 0x4000) && !(png->mode & 0x800)) {
        png_do_gray_to_rgb(&png->rowWidth, (png->rowBuffer)->unk01);
    }

    if ((png->transformFlags & 0x80) &&
        (png->transparentCount != 0 || (png->colorType & 4))) {
        png_do_background(
            &png->rowWidth,
            (B*)(png->rowBuffer)->unk01,
            (long long)&png->transparentColor,
            (long long)&png->background,
            (long long)&png->linearBackground,
            png->gammaTable,
            png->gammaFromLinear,
            png->gammaToLinear,
            png->wideGammaTable,
            png->wideGammaFromLinear,
            png->wideGammaToLinear,
            (*(B*)&png->gammaShift));
    }

    unsigned int tr2 = png->transformFlags;
    if ((tr2 & 0x2000) &&
        (!(tr2 & 0x80) || (png->transparentCount == 0 && !(png->colorType & 4))) &&
        png->colorType != 3) {
        png_do_gamma(
            &png->rowWidth,
            (png->rowBuffer)->unk01,
            png->gammaTable,
            png->wideGammaTable,
            (*(B*)&png->gammaShift));
    }

    if (png->transformFlags & 0x400) {
        unsigned char* p = (png->rowBuffer)->unk01;
        if (png->rowBitDepth == 16) {
            unsigned char* d = p;
            unsigned int n = png->rowWidth * png->rowChannels;
            for (unsigned int i = 0; i < n; ++i) {
                *d = *p;
                p += 2;
                d += 1;
            }
            unsigned char ch = png->rowChannels;
            png->rowBitDepth = 8;
            png->rowPixelDepth = ch << 3;
            png->rowBytes = png->rowWidth * ch;
        }
    }

    if (png->transformFlags & 0x40) {
        png_do_dither(
            &png->rowWidth,
            (png->rowBuffer)->unk01,
            png->paletteLookup,
            png->ditherLookup);
        if (png->rowBytes == 0)
            png_error((char*)png, "png_do_dither returned rowbytes=0");
    }

    if (png->transformFlags & 0x20) {
        InvertChannelBytes(&png->rowWidth, (png->rowBuffer)->unk01);
    }

    if (png->transformFlags & 0x8) {
        png_do_unshift(&png->rowWidth, (png->rowBuffer)->unk01, &png->significantBits);
    }

    if (png->transformFlags & 0x4) {
        png_do_unpack(&png->rowWidth, (png->rowBuffer)->unk01);
    }

    if (png->transformFlags & 0x1) {
        png_do_bgr(&png->rowWidth, (png->rowBuffer)->unk01);
    }

    if (png->transformFlags & 0x10000) {
        sub_1411a72b0(&png->rowWidth, (png->rowBuffer)->unk01);
    }

    if ((png->transformFlags & 0x4000) && (png->mode & 0x800)) {
        png_do_gray_to_rgb(&png->rowWidth, (png->rowBuffer)->unk01);
    }

    if (png->transformFlags & 0x8000) {
        png_do_read_filler(
            &png->rowWidth,
            (png->rowBuffer)->unk01,
            png->filler,
            png->flags);
    }

    if (png->transformFlags & 0x80000) {
        png_do_read_invert_alpha(&png->rowWidth, (png->rowBuffer)->unk01);
    }

    if (png->transformFlags & 0x20000) {
        png_do_read_swap_alpha(&png->rowWidth, (png->rowBuffer)->unk01);
    }

    if (png->transformFlags & 0x10) {
        sub_1411a75d0(&png->rowWidth, (png->rowBuffer)->unk01);
    }

    if (png->transformFlags & 0x100000) {
        void (*fn)(char*, unsigned*, unsigned char*) = *(void (**)(char*, unsigned*, unsigned char*))(&png->userTransformCallback);
        if (fn)
            fn((char*)png, &png->rowWidth, (png->rowBuffer)->unk01);
        unsigned char ub = png->userBitDepth;
        if (ub)
            png->rowBitDepth = ub;
        unsigned char uc = png->userChannels;
        if (uc)
            png->rowChannels = uc;
        unsigned char pd = png->rowBitDepth * png->rowChannels;
        png->rowPixelDepth = pd;
        unsigned int rb;
        if (pd >= 8)
            rb = png->rowWidth * ((unsigned int)pd >> 3);
        else
            rb = (png->rowWidth * (unsigned int)pd + 7) >> 3;
        png->rowBytes = rb;
    }
}
