// name: Setting_bUseWaterDisplacements_Water_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b39c8 is the setting "bUseWaterDisplacements:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b39c8[];

extern "C" void sub_14178f260() {
    DestroySetting<IniPrefSettings>(bUseWaterDisplacements_Water_Setting);
}
