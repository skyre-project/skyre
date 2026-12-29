// name: Setting_bRunMiddleLowLevelProcess_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8028 is the setting "bRunMiddleLowLevelProcess:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8028[];

extern "C" void sub_14179d640() {
    DestroySetting<IniSettings>(bRunMiddleLowLevelProcess_General_Setting);
}
