// name: Setting_fMapWorldZoomSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc3b8 is the setting "fMapWorldZoomSpeed:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc3b8[];

extern "C" void sub_1417ac280() {
    DestroySetting<IniSettings>(DAT_1420bc3b8);
}
