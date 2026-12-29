#include "global_names.h"
// name: bnet::GetShortPlatformName  // src: GUESS (confidence: high) (returns platform name string for a1 (3 -> str_842c, 5 -> str_8430) or falls back to bnet::GetPlatformName)
// sub_14146ed40: returns platform name string for a1 (3 -> str_842c, 5 -> str_8430) or falls back to sub_141309ae0.
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int sub_1412fe190(char* a);
extern "C" const char* bnet_GetPlatformName(int a1);  // 141309ae0
extern "C" char DAT_141ae842c[];
extern "C" char DAT_141ae8430[];

extern "C" const char* sub_14146ed40(int a1) {
    void* v2 = bnet_GetLibrarySettings();
    if (sub_1412fe190((char*)v2)) {
        if (a1 == 3)
            return str_PS4;
        if (a1 == 5)
            return str_XB1;
    }
    return bnet_GetPlatformName(a1);
}
