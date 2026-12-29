// name: Setting_fMapMenuOverlayNormalStrength_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc5b8 is the setting "fMapMenuOverlayNormalStrength:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc5b8[];

extern "C" void sub_1417ac830() {
    DestroySetting<IniSettings>(fMapMenuOverlayNormalStrength_MapMenu_Setting);
}
