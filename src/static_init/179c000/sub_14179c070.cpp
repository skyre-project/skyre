// name: Setting_fFlyingMountSlowestSpeedMult_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7590 is the setting "fFlyingMountSlowestSpeedMult:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7590[];

extern "C" void sub_14179c070() {
    DestroySetting<IniSettings>(fFlyingMountSlowestSpeedMult_GENERAL_Setting);
}
