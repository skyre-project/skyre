// name: png_set_gAMA  // src: GUESS (confidence: medium) (libpng: stores the gamma, kept below its limit with a warning)
// sub_1411a2d90 -- set a float gamma on a record: clamp to the table maximum (logging a diagnostic
// through sub_1411a16f0 when clamped), set the dirty bit (+8), store the float at +0x2c and the
// fixed-point integer (x100000 + 0.5, truncated) at +0x140; a zero gamma logs a notice.
#include "types/png_info.h"
#include "global_names.h"  // global names

extern "C" double DAT_141ab93f8;  // clamp maximum (21474.83)
extern "C" double DAT_141ab8ca0;  // 100000.0
extern "C" double DAT_141976ea0;  // 0.5
extern "C" char DAT_141ab8fb0[];  // clamp message
extern "C" char DAT_141ab8fd0[];  // zero message
extern "C" void png_warning_a16f0(void* log, const char* msg);  // 1411a16f0

extern "C" void sub_1411a2d90(void* readContext /* src: GUESS (medium) */, png_info* info /* src: GUESS (medium) */, double gamma) {
    if (readContext == 0 || info == 0) return;
    double v = gamma;
    if (gamma > DAT_141ab93f8) {
        png_warning_a16f0(readContext, str_LimitingGammaTo2147483);
        v = DAT_141ab93f8;
    }
    info->valid |= 1;
    info->gamma = v;
    info->int_gamma = (int)(v * kDouble_100000 + kDouble_0p5);
    if (v == 0.0) png_warning_a16f0(readContext, str_SettingGamma0);
}
