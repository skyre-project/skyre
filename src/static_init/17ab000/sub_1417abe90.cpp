// name: Setting_fMapLocalGamepadZoomSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc2d8 is the setting "fMapLocalGamepadZoomSpeed:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc2d8[];

extern "C" void sub_1417abe90() {
    DestroySetting<IniSettings>(DAT_1420bc2d8);
}
