// name: Setting_fMapMenuOverlayNormalSnowStrength_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc5d0 is the setting "fMapMenuOverlayNormalSnowStrength:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc5d0[];

extern "C" void sub_1417ac7e0() {
    DestroySetting<IniSettings>(DAT_1420bc5d0);
}
