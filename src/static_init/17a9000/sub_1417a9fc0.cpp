// name: Setting_fTweenLongRepeatRate_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bba80 is the setting "fTweenLongRepeatRate:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bba80[];

extern "C" void sub_1417a9fc0() {
    DestroySetting<IniSettings>(DAT_1420bba80);
}
