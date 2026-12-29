// name: Setting_uiMemoryLevelIdle_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b63c8 is the setting "uiMemoryLevelIdle:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b63c8[];

extern "C" void sub_141797940() {
    DestroySetting<IniSettings>(uiMemoryLevelIdle_General_Setting);
}
