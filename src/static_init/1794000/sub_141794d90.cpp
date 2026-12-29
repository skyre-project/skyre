// name: Setting_bCheckRuntimeCollisions_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ff0 is the setting "bCheckRuntimeCollisions:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5ff0[];

extern "C" void sub_141794d90() {
    DestroySetting<IniSettings>(bCheckRuntimeCollisions_Archive_Setting);
}
