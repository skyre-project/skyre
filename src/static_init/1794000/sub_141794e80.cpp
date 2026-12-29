// name: Setting_bDisableWarningWindows_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6290 is the setting "bDisableWarningWindows:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6290[];

extern "C" void sub_141794e80() {
    DestroySetting<IniSettings>(bDisableWarningWindows_General_Setting);
}
