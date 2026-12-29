// name: scePadSetLightBar  // src: FO4_PDB (scePadSetLightBar, obj ?, loose hash (mnemonics + operand kinds), unique on both sides)
// Sets the colour of a DualShock 4 controller's light bar. Colours that are too dark in all three channels are refused.
#include "sce_pad_status.h"
#include "global_names.h"

struct LightBarColor {
    unsigned char red;
    unsigned char green;
    unsigned char blue;
};

extern "C" int libScePad_SetLightBar(int handle, const LightBarColor* color);  // 140ea3700: sends the colour to the controller

extern "C" int sub_140e7bc50(int handle, const LightBarColor* color) {
    const unsigned kInvalidColor = 0x80920006;
    const int kMinBrightness = 13;

    if (!g_bScePadInitialized)
        return kScePadNotInitialized;
    if (!color)
        return kScePadInvalidArgument;
    if (color->red < kMinBrightness && color->green < kMinBrightness && color->blue < kMinBrightness)
        return kInvalidColor;
    if (libpadGiantLock() != 0)
        return kScePadFatal;
    if (crt_libpadCheckValidHandle(handle) < 0) {
        libpadGiantUnlock();
        return kScePadInvalidHandle;
    }
    return ScePadUnlock(libScePad_SetLightBar(handle, color));
}
