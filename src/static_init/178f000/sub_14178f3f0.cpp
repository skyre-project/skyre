// name: Setting_bUseWaterReflections_Water_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b37a0 is the setting "bUseWaterReflections:Water")
#include "types/SettingInit.h"
extern "C" char DAT_1420b37a0[];

extern "C" void sub_14178f3f0() {
    DestroySetting<IniPrefSettings>(DAT_1420b37a0);
}
