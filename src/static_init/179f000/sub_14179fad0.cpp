// name: Setting_iNumMoveGraphSettings_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b86e0 is the setting "iNumMoveGraphSettings:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b86e0[];

extern "C" void sub_14179fad0() {
    DestroySetting<IniSettings>(DAT_1420b86e0);
}
