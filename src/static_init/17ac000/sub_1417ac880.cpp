// name: Setting_fMapMenuOverlayScale_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc5e8 is the setting "fMapMenuOverlayScale:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc5e8[];

extern "C" void sub_1417ac880() {
    DestroySetting<IniSettings>(fMapMenuOverlayScale_MapMenu_Setting);
}
