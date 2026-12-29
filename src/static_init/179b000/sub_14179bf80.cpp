// name: Setting_fFlyingMountFastTravelArrivalHeight_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b75c0 is the setting "fFlyingMountFastTravelArrivalHeight:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b75c0[];

extern "C" void sub_14179bf80() {
    DestroySetting<IniSettings>(fFlyingMountFastTravelArrivalHeight_GENERAL_Setting);
}
