// name: ToggleBorders_Execute  // src: EXE (script command table entry 14208d630 "ToggleBorders": its execute function)
// Toggles cell border display and logs the new border mode if TLS console flag +0x600 is set.
#include "types/ConsoleLog.h"
#include "types/TES.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_1431dfb70;
extern "C" float DAT_1420cef30;
extern "C" float DAT_1420cef34;
extern "C" float DAT_1420cef38;
extern "C" float DAT_1420cef3c;
extern "C" float DAT_141b5bf6c;
extern "C" char str_141840660[];
extern "C" __declspec(thread) char tls_systemOutput;

extern "C" void TES_ShowLandBorders(char* a, char* b, char* c);  // 1401a4c20
extern "C" const char* GetLandBorderModeName(int mode);  // 1401a4c80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14036e4e0() {
    TES* mgr = g_tes;  // src: GUESS (high) (TES singleton global)
    int borderMode = 0;  // src: GUESS (medium) (mode sent to border setter and logger)
    float tint0 = g_ToggleBorders_Execute_float;  // src: GUESS (low) (color component, channel order unknown)
    float tint1 = g_ToggleBorders_Execute_float_2;  // src: GUESS (low) (color component, channel order unknown)
    float tint2 = g_ToggleBorders_Execute_float_3;  // src: GUESS (low) (color component, channel order unknown)
    float tint3 = g_ToggleBorders_Execute_float_4;  // src: GUESS (low) (color component, channel order unknown)

    // landBorderMode 0 maps to mode 2
    if (mgr->landBorderMode == 0)
        borderMode = 2;

    // No interior cell loaded, so the exterior border color is pushed to the setter.
    if (mgr->interiorCell == nullptr) {
        float colorScale = kFloat_255;  // src: GUESS (medium) (scales float tints to 0-255)
        uint32_t blueChannel = (uint8_t)(int64_t)(tint2 * colorScale);  // src: GUESS (low) (packed color byte)
        uint32_t alphaChannel = (uint32_t)(int64_t)(tint3 * colorScale) << 8;  // src: GUESS (low) (packed color byte)
        uint32_t greenChannel = (uint8_t)(int64_t)(tint1 * colorScale);  // src: GUESS (low) (packed color byte)
        uint32_t redChannel = (uint8_t)(int64_t)(tint0 * colorScale);  // src: GUESS (low) (packed color byte)
        uint32_t color = ((((blueChannel | alphaChannel) << 8) | greenChannel) << 8) | redChannel;  // src: GUESS (medium) (packed border color)
        TES_ShowLandBorders((char*)mgr, (char*)(uintptr_t)(uint32_t)borderMode, (char*)(uintptr_t)color);
    }

    if (tls_systemOutput != 0) {
        ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (console object passed to logger)
        const char* borderModeName = GetLandBorderModeName(borderMode);  // src: GUESS (medium) (name string for mode)
        console->PrintLine(str_BordersS, borderModeName);
    }

    return true;
}
