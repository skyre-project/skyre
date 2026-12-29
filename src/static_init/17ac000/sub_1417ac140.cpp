// name: Setting_fMapWorldMaxPitch_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc3e8 is the setting "fMapWorldMaxPitch:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc3e8[];

extern "C" void sub_1417ac140() {
    DestroySetting<IniSettings>(fMapWorldMaxPitch_MapMenu_Setting);
}
