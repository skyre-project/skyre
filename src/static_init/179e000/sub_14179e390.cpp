// name: Setting_bEnableSixaxisBowAiming_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b88a8 is the setting "bEnableSixaxisBowAiming:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b88a8[];

extern "C" void sub_14179e390() {
    DestroySetting<IniSettings>(bEnableSixaxisBowAiming_Controls_Setting);
}
