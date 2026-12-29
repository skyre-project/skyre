// name: Setting_fRefractionWaterPlaneBias_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3a40 is the setting "fRefractionWaterPlaneBias:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3a40[];

extern "C" void sub_14178f8c0() {
    DestroySetting<IniSettings>(fRefractionWaterPlaneBias_Water_Setting);
}
