// name: Setting_iRightStickRepeatRate_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc9a8 is the setting "iRightStickRepeatRate:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc9a8[];

extern "C" void sub_1417ad660() {
    DestroySetting<IniSettings>(iRightStickRepeatRate_MapMenu_Setting);
}
