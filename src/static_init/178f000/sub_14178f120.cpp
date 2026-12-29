// name: Setting_bUseBulletWaterDisplacements_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b39e0 is the setting "bUseBulletWaterDisplacements:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b39e0[];

extern "C" void sub_14178f120() {
    DestroySetting<IniSettings>(bUseBulletWaterDisplacements_Water_Setting);
}
