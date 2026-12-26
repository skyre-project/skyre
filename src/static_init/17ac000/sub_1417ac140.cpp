// name: Setting_fMapWorldMaxPitch_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc3e8 is the setting "fMapWorldMaxPitch:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc3e8[];

extern "C" void sub_1417ac140() {
    DestroySetting<IniSettings>(DAT_1420bc3e8);
}
