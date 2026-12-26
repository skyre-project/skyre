// name: Setting_iRightStickRepeatRate_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc9a8 is the setting "iRightStickRepeatRate:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc9a8[];

extern "C" void sub_1417ad660() {
    DestroySetting<IniSettings>(DAT_1420bc9a8);
}
