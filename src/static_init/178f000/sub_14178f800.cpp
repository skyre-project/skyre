// name: Setting_uMaxExteriorWaterReflections_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3968 is the setting "uMaxExteriorWaterReflections:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3968[];

extern "C" void sub_14178f800() {
    DestroySetting<IniSettings>(uMaxExteriorWaterReflections_Water_Setting);
}
