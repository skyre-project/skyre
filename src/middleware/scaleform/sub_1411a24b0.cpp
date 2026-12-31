// name: png_set_IHDR  // src: LE_MAP (_png_set_IHDR, matched by unique string "Invalid color type/bit depth combination in IHDR")
// sub_1411a24b0 -- image-header record fill (PNG IHDR semantics): validates width/height/bit depth/color type/
// interlace/compression/filter, rejects with the diagnostics sub_1411a14b0 / sub_1411a16f0 (message text not
// reproduced here), then stores the fields and derives the channel count (+0x21) and bytes-per-pixel (+0x22),
// plus the row byte count (+0x18). PARTIAL: diagnostic strings replaced by generic literals.
#include "types/png_struct.h"

namespace {
// Struct_1411a24b0_p2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411a24b0_p2 {
    unsigned char _pad_0[0x1C];
    unsigned char bitDepth;                // 1C  src: GUESS (low)
    unsigned char colorType;                // 1D  src: GUESS (low)
    unsigned char compression;                // 1E  src: GUESS (low)
    unsigned char filter;                // 1F  src: GUESS (low)
    unsigned char interlace;                // 20  src: GUESS (low)
    unsigned char chans;                // 21  src: GUESS (low)
    unsigned char bpp;                // 22  src: GUESS (low)
};
static_assert(sizeof(Struct_1411a24b0_p2) == 0x23, "Struct_1411a24b0_p2 layout");
}
extern "C" void png_error(unsigned long long log, const char* msg);  // 1411a14b0
extern "C" void png_warning_a16f0(unsigned long long log, const char* msg);  // 1411a16f0

extern "C" void sub_1411a24b0(png_struct* pngStruct /* src: GUESS (medium) */, Struct_1411a24b0_p2* infoStruct /* src: GUESS (medium) */, unsigned int width /* src: GUESS (medium) */, unsigned int height /* src: GUESS (medium) */, unsigned int bitDepth /* src: GUESS (medium) */,
                              unsigned int colorType /* src: GUESS (medium) */, int interlace /* src: GUESS (medium) */, int compression /* src: GUESS (medium) */, int filter /* src: GUESS (medium) */) {
    if (pngStruct == 0) return;
    if (infoStruct == 0) return;
    if (width == 0 || height == 0) png_error((long long)pngStruct, "Image width or height is zero in IHDR");
    if (pngStruct->user_width_max < width || pngStruct->user_height_max < height) png_error((long long)pngStruct, "image size exceeds user limits in IHDR");
    if (0x7fffffffu < width || 0x7fffffffu < height) png_error((long long)pngStruct, "Invalid image size in IHDR");
    if (0x1fffff7eu < width) png_warning_a16f0((long long)pngStruct, "Width is too large for libpng to process pixels");
    if (bitDepth > 0x10 || ((0x10116u >> (bitDepth & 0x1f)) & 1) == 0) png_error((long long)pngStruct, "Invalid bit depth in IHDR");
    if (colorType > 6 || ((0x5du >> (colorType & 0x1f)) & 1) == 0) png_error((long long)pngStruct, "Invalid color type in IHDR");
    bool combo_bad;
    if (colorType == 3) {
        combo_bad = !((int)bitDepth < 9);
    } else {
        combo_bad = !((((colorType - 2) & 0xfffffff9u) != 0) || (colorType == 8) || (7 < (int)bitDepth));
    }
    if (combo_bad) png_error((long long)pngStruct, "Invalid color type/bit depth combination in IHDR");
    if (1 < interlace) png_error((long long)pngStruct, "Unknown interlace method in IHDR");
    if (compression != 0) png_error((long long)pngStruct, "Unknown compression method in IHDR");
    if ((pngStruct->mode & 0x1000) != 0 && pngStruct->mng_features_permitted != 0)
        png_warning_a16f0((long long)pngStruct, "MNG features are not allowed in a PNG datastream");
    if (filter != 0) {
        if (((*(unsigned char*)&pngStruct->mng_features_permitted & 4) == 0) || (filter != 0x40) ||
            ((pngStruct->mode & 0x1000) != 0 || ((colorType - 2) & 0xfffffffbu) != 0))
            png_error((long long)pngStruct, "Unknown filter method in IHDR");
        if ((pngStruct->mode & 0x1000) != 0) png_warning_a16f0((long long)pngStruct, "Invalid filter method in IHDR");
    }
    infoStruct->compression = compression;
    infoStruct->filter = filter;
    infoStruct->interlace = interlace;
    // png_info: width u32 +0, height u32 +4, rowbytes u32 +0xc (retail mov dword [rdi] / [rdi+4] / [rdi+0xc]). The 8-byte stores
    // used to put the height at +8 and the rowbytes over +0x18..+0x1f, zeroing bit depth / color type: every PNG failed with
    // "Invalid bit depth" in png_get_IHDR (book illuminated letters showed as a broken box).
    ((unsigned int*)infoStruct)[0] = width;
    ((unsigned int*)infoStruct)[1] = height;
    infoStruct->bitDepth = bitDepth;
    infoStruct->colorType = colorType;
    unsigned char chans;
    if ((unsigned char)colorType == 3 || (colorType & 2) == 0)
        chans = 1;
    else
        chans = 3;
    if ((colorType & 4) != 0) chans = chans + 1;
    infoStruct->chans = chans;
    unsigned char bpp = chans * (unsigned char)bitDepth;
    infoStruct->bpp = bpp;
    if (width < 0x1fffff7fu) {
        if (bpp < 8)
            ((unsigned int*)infoStruct)[3] = (bpp * width + 7) >> 3;
        else
            ((unsigned int*)infoStruct)[3] = (unsigned int)(bpp >> 3) * width;
        return;
    }
    ((unsigned int*)infoStruct)[3] = 0;
}
