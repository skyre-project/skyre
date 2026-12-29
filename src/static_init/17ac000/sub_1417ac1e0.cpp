// name: Setting_fMapWorldMinPitch_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc3d0 is the setting "fMapWorldMinPitch:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc3d0[];

extern "C" void sub_1417ac1e0() {
    DestroySetting<IniSettings>(fMapWorldMinPitch_MapMenu_Setting);
}
