// name: Setting_fMapMenuOverlaySnowScale_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc600 is the setting "fMapMenuOverlaySnowScale:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc600[];

extern "C" void sub_1417ac8d0() {
    DestroySetting<IniSettings>(DAT_1420bc600);
}
