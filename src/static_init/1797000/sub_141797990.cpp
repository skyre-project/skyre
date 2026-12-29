// name: Setting_uiMemoryLevelIdleCritical_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b63e0 is the setting "uiMemoryLevelIdleCritical:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b63e0[];

extern "C" void sub_141797990() {
    DestroySetting<IniSettings>(uiMemoryLevelIdleCritical_General_Setting);
}
