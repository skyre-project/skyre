// name: Setting_bForceHighDetailReflections_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3830 is the setting "bForceHighDetailReflections:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3830[];

extern "C" void sub_14178eef0() {
    DestroySetting<IniSettings>(bForceHighDetailReflections_Water_Setting);
}
