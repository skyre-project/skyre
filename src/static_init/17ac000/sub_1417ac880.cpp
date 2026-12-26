// name: Setting_fMapMenuOverlayScale_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc5e8 is the setting "fMapMenuOverlayScale:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc5e8[];

extern "C" void sub_1417ac880() {
    DestroySetting<IniSettings>(DAT_1420bc5e8);
}
