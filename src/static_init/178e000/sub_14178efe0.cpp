// name: Setting_bReflectLODLand_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3878 is the setting "bReflectLODLand:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3878[];

extern "C" void sub_14178efe0() {
    DestroySetting<IniSettings>(bReflectLODLand_Water_Setting);
}
