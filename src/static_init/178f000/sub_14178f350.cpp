// name: Setting_bUseWaterLOD_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b39f8 is the setting "bUseWaterLOD:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b39f8[];

extern "C" void sub_14178f350() {
    DestroySetting<IniSettings>(bUseWaterLOD_Water_Setting);
}
