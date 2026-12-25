// name: png_set_IHDR  // src: LE_MAP (_png_set_IHDR, matched by unique string "Invalid color type/bit depth combination in IHDR")
// sub_1411a24b0 -- image-header record fill (PNG IHDR semantics): validates width/height/bit depth/color type/
// interlace/compression/filter, rejects with the diagnostics sub_1411a14b0 / sub_1411a16f0 (message text not
// reproduced here), then stores the fields and derives the channel count (+0x21) and bytes-per-pixel (+0x22),
// plus the row byte count (+0x18). PARTIAL: diagnostic strings replaced by generic literals.
#include "types/Struct_1411a24b0.h"

namespace {
// Struct_1411a24b0_p2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411a24b0_p2 {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C;                // 1C
    unsigned char unk1D;                // 1D
    unsigned char unk1E;                // 1E
    unsigned char unk1F;                // 1F
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
};
static_assert(sizeof(Struct_1411a24b0_p2) == 0x23, "Struct_1411a24b0_p2 layout");
}
extern "C" void png_error(unsigned long long log, const char* msg);  // 1411a14b0
extern "C" void png_warning_a16f0(unsigned long long log, const char* msg);  // 1411a16f0

extern "C" void sub_1411a24b0(Struct_1411a24b0* p1, Struct_1411a24b0_p2* p2, unsigned int p3, unsigned int p4, unsigned int p5,
                              unsigned int p6, int p7, int p8, int p9) {
    if (p1 == 0) return;
    if (p2 == 0) return;
    if (p3 == 0 || p4 == 0) png_error((long long)p1, "Image width or height is zero in IHDR");
    if (p1->unk45C < p3 || p1->unk460 < p4) png_error((long long)p1, "image size exceeds user limits in IHDR");
    if (0x7fffffffu < p3 || 0x7fffffffu < p4) png_error((long long)p1, "Invalid image size in IHDR");
    if (0x1fffff7eu < p3) png_warning_a16f0((long long)p1, "Width is too large for libpng to process pixels");
    if (p5 > 0x10 || ((0x10116u >> (p5 & 0x1f)) & 1) == 0) png_error((long long)p1, "Invalid bit depth in IHDR");
    if (p6 > 6 || ((0x5du >> (p6 & 0x1f)) & 1) == 0) png_error((long long)p1, "Invalid color type in IHDR");
    bool combo_bad;
    if (p6 == 3) {
        combo_bad = !((int)p5 < 9);
    } else {
        combo_bad = !((((p6 - 2) & 0xfffffff9u) != 0) || (p6 == 8) || (7 < (int)p5));
    }
    if (combo_bad) png_error((long long)p1, "Invalid color type/bit depth combination in IHDR");
    if (1 < p7) png_error((long long)p1, "Unknown interlace method in IHDR");
    if (p8 != 0) png_error((long long)p1, "Unknown compression method in IHDR");
    if ((p1->unk14C & 0x1000) != 0 && p1->unk410 != 0)
        png_warning_a16f0((long long)p1, "MNG features are not allowed in a PNG datastream");
    if (p9 != 0) {
        if (((*(unsigned char*)&p1->unk410 & 4) == 0) || (p9 != 0x40) ||
            ((p1->unk14C & 0x1000) != 0 || ((p6 - 2) & 0xfffffffbu) != 0))
            png_error((long long)p1, "Unknown filter method in IHDR");
        if ((p1->unk14C & 0x1000) != 0) png_warning_a16f0((long long)p1, "Invalid filter method in IHDR");
    }
    p2->unk1E = p8;
    p2->unk1F = p9;
    p2->unk20 = p7;
    // png_info: width u32 +0, height u32 +4, rowbytes u32 +0xc (retail mov dword [rdi] / [rdi+4] / [rdi+0xc]). The 8-byte stores
    // used to put the height at +8 and the rowbytes over +0x18..+0x1f, zeroing bit depth / color type: every PNG failed with
    // "Invalid bit depth" in png_get_IHDR (book illuminated letters showed as a broken box).
    ((unsigned int*)p2)[0] = p3;
    ((unsigned int*)p2)[1] = p4;
    p2->unk1C = p5;
    p2->unk1D = p6;
    unsigned char chans;
    if ((unsigned char)p6 == 3 || (p6 & 2) == 0)
        chans = 1;
    else
        chans = 3;
    if ((p6 & 4) != 0) chans = chans + 1;
    p2->unk21 = chans;
    unsigned char bpp = chans * (unsigned char)p5;
    p2->unk22 = bpp;
    if (p3 < 0x1fffff7fu) {
        if (bpp < 8)
            ((unsigned int*)p2)[3] = (bpp * p3 + 7) >> 3;
        else
            ((unsigned int*)p2)[3] = (unsigned int)(bpp >> 3) * p3;
        return;
    }
    ((unsigned int*)p2)[3] = 0;
}
