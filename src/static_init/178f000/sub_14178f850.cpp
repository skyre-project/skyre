// name: Setting_uMaxInteriorWaterReflections_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3980 is the setting "uMaxInteriorWaterReflections:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3980[];

extern "C" void sub_14178f850() {
    DestroySetting<IniSettings>(uMaxInteriorWaterReflections_Water_Setting);
}
