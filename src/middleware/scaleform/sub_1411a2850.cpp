// name: png_set_cHRM  // src: GUESS (confidence: medium) (libpng: stores the eight chromaticity numbers as floating point)
// Notes what color the white, red, green and blue of a picture really are. libpng's png_set_cHRM. locals: src: GUESS (confidence: high) (named from their use)
#include "types/Struct_1411a3740.h"
#pragma float_control(precise, on)  // libpng was compiled with the default float setting
extern "C" void png_warning_a16f0(unsigned long long log, const char* msg);  // 1411a16f0

namespace {
struct Chromaticities {  // part of libpng's png_info
    unsigned char unk00[0x98];
    float asFloat[8];
    unsigned char unkB8[0x8C];
    int asFixed[8];  // times 100000
};
static_assert(offsetof(Chromaticities, asFixed) == 0x144, "retail layout");
}

extern "C" void sub_1411a2850(long long png, Struct_1411a3740* info, double whiteX, double whiteY, double redX, double redY,
                              double greenX, double greenY, double blueX, double blueY) {
    if (!png || !info) return;
    if (whiteX < 0.0 || whiteY < 0.0 || redX < 0.0 || redY < 0.0 ||
        greenX < 0.0 || greenY < 0.0 || blueX < 0.0 || blueY < 0.0) {
        png_warning_a16f0(png, "Ignoring attempt to set negative chromaticity value");
        return;
    }
    const double kMost = 21474.83;  // times 100000 it still fits in an int
    if (whiteX > kMost || whiteY > kMost || redX > kMost || redY > kMost ||
        greenX > kMost || greenY > kMost || blueX > kMost || blueY > kMost) {
        png_warning_a16f0(png, "Ignoring attempt to set chromaticity value exceeding 21474.83");
        return;
    }
    const unsigned int kHasChromaticities = 1 << 2;  // PNG_INFO_cHRM
    info->validChunks |= kHasChromaticities;
    Chromaticities& stored = *(Chromaticities*)info;
    stored.asFloat[0] = (float)whiteX;
    stored.asFloat[1] = (float)whiteY;
    stored.asFloat[2] = (float)redX;
    stored.asFloat[3] = (float)redY;
    stored.asFloat[4] = (float)greenX;
    stored.asFloat[5] = (float)greenY;
    stored.asFloat[6] = (float)blueX;
    stored.asFloat[7] = (float)blueY;
    stored.asFixed[0] = (int)(whiteX * 100000.0 + 0.5);
    stored.asFixed[1] = (int)(whiteY * 100000.0 + 0.5);
    stored.asFixed[2] = (int)(redX * 100000.0 + 0.5);
    stored.asFixed[3] = (int)(redY * 100000.0 + 0.5);
    stored.asFixed[4] = (int)(greenX * 100000.0 + 0.5);
    stored.asFixed[5] = (int)(greenY * 100000.0 + 0.5);
    stored.asFixed[6] = (int)(blueX * 100000.0 + 0.5);
    stored.asFixed[7] = (int)(blueY * 100000.0 + 0.5);
}
