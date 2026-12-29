// name: Setting_fTweenLongRepeatRate_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bba80 is the setting "fTweenLongRepeatRate:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bba80[];

extern "C" void sub_1417a9fc0() {
    DestroySetting<IniSettings>(fTweenLongRepeatRate_Interface_Setting);
}
