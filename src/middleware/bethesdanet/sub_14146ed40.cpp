#include "global_names.h"
// name: bnet::GetShortPlatformName  // src: GUESS (confidence: high) (returns platform name string for a1 (3 -> str_842c, 5 -> str_8430) or falls back to bnet::GetPlatformName)
// sub_14146ed40: returns platform name string for a1 (3 -> str_842c, 5 -> str_8430) or falls back to sub_141309ae0.
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int sub_1412fe190(char* a);
extern "C" const char* bnet_GetPlatformName(int platform);  // 141309ae0
extern "C" char DAT_141ae842c[];
extern "C" char DAT_141ae8430[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" const char* sub_14146ed40(int platform /* src: GUESS (medium) */) {
    void* librarySettings = bnet_GetLibrarySettings();
    if (sub_1412fe190((char*)librarySettings)) {
        if (platform == 3)
            return str_PS4;
        if (platform == 5)
            return str_XB1;
    }
    return bnet_GetPlatformName(platform);
}
