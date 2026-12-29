// name: Setting_fMapMenuOverlayNormalSnowStrength_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc5d0 is the setting "fMapMenuOverlayNormalSnowStrength:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc5d0[];

extern "C" void sub_1417ac7e0() {
    DestroySetting<IniSettings>(fMapMenuOverlayNormalSnowStrength_MapMenu_Setting);
}
