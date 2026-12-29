// name: Setting_bUseWaterRefractions_Water_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b38d8 is the setting "bUseWaterRefractions:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b38d8[];

extern "C" void sub_14178f440() {
    DestroySetting<IniPrefSettings>(bUseWaterRefractions_Water_Setting);
}
