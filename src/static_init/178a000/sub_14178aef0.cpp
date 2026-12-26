// name: Setting_iUpdateDetectionsAllowedPerFrame_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0ef0 is the setting "iUpdateDetectionsAllowedPerFrame:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0ef0[];

extern "C" void sub_14178aef0() {
    DestroySetting<IniSettings>(DAT_1420b0ef0);
}
