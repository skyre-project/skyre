// name: png_set_gAMA_fixed  // src: LE_MAP (_png_set_gAMA_fixed, matched by unique string "Setting negative gamma to zero")
// sub_1411a2e30 -- integer-gamma variant of sub_1411a2d90: clamp the int into [0, INT_MAX] (logging
// through sub_1411a16f0), set the dirty bit, store the int at +0x140 and the float (g / 100000) at +0x2c.
#include "types/Struct_1411a3740.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411a2e30_p2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411a2e30_p2 {
    unsigned char _pad_0[0x2C];
    float gamma;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a2e30_p2) == 0x30, "Struct_1411a2e30_p2 layout");
}
extern "C" char DAT_141ab8fb0[];  // clamp-high message
extern "C" char DAT_141ab8fe0[];  // negative-clamp message
extern "C" char DAT_141ab8fd0[];  // zero message
extern "C" double DAT_141ab8ca0;  // 100000.0
extern "C" void png_warning_a16f0(void* log, const char* msg);  // 1411a16f0

extern "C" void sub_1411a2e30(void* readContext /* src: GUESS (medium) */, Struct_1411a3740* info /* src: GUESS (medium) */, int g) {
    if (readContext == 0 || info == 0) return;
    if (g > 0x7fffffff) {
        png_warning_a16f0(readContext, str_LimitingGammaTo2147483);
        g = 0x7fffffff;
    } else if (g < 0) {
        png_warning_a16f0(readContext, str_SettingNegativeGammaToZero);
        g = 0;
    }
    info->validChunks |= 1;
    info->scaledGamma = g;
    ((Struct_1411a2e30_p2*)info)->gamma = (double)g / kDouble_100000;
    if (g == 0) png_warning_a16f0(readContext, str_SettingGamma0);
}
