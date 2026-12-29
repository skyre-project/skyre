// name: Setting_iNumMoveGraphSettings_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b86e0 is the setting "iNumMoveGraphSettings:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b86e0[];

extern "C" void sub_14179fad0() {
    DestroySetting<IniSettings>(iNumMoveGraphSettings_Controls_Setting);
}
