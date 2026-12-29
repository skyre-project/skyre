// name: Setting_bUseWaterDepth_Water_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3788 is the setting "bUseWaterDepth:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3788[];

extern "C" void sub_14178f210() {
    DestroySetting<IniPrefSettings>(bUseWaterDepth_Water_Setting);
}
