// name: png_set_cHRM_fixed  // src: GUESS (confidence: medium) (libpng: stores the eight chromaticity numbers as fixed point)
// The same as png_set_cHRM (1411a2850) for numbers that are times 100000 already. locals: src: GUESS (confidence: high) (named from their use)
#include "skd_ints.h"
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

extern "C" void sub_1411a2ac0(long long png, Struct_1411a3740* info, int whiteX, int whiteY, int redX, int redY,
                              int greenX, int greenY, int blueX, int blueY) {
    if (!png || !info) return;
    if (whiteX < 0 || whiteY < 0 || redX < 0 || redY < 0 ||
        greenX < 0 || greenY < 0 || blueX < 0 || blueY < 0) {
        png_warning_a16f0(png, "Ignoring attempt to set negative chromaticity value");
        return;
    }
    const double kMost = 2147483647.0;  // no int is more
    if ((double)whiteX > kMost || (double)whiteY > kMost || (double)redX > kMost || (double)redY > kMost ||
        (double)greenX > kMost || (double)greenY > kMost || (double)blueX > kMost || (double)blueY > kMost) {
        png_warning_a16f0(png, "Ignoring attempt to set chromaticity value exceeding 21474.83");
        return;
    }
    const unsigned int kHasChromaticities = 1 << 2;  // PNG_INFO_cHRM
    Chromaticities& stored = *(Chromaticities*)info;
    stored.asFixed[0] = whiteX;
    stored.asFixed[1] = whiteY;
    stored.asFixed[2] = redX;
    stored.asFixed[3] = redY;
    stored.asFixed[4] = greenX;
    stored.asFixed[5] = greenY;
    stored.asFixed[6] = blueX;
    stored.asFixed[7] = blueY;
    stored.asFloat[0] = (float)(whiteX / 100000.0);
    stored.asFloat[1] = (float)(whiteY / 100000.0);
    stored.asFloat[2] = (float)(redX / 100000.0);
    stored.asFloat[3] = (float)(redY / 100000.0);
    stored.asFloat[4] = (float)(greenX / 100000.0);
    stored.asFloat[5] = (float)(greenY / 100000.0);
    stored.asFloat[6] = (float)(blueX / 100000.0);
    stored.asFloat[7] = (float)(blueY / 100000.0);
    info->validChunks |= kHasChromaticities;
}
