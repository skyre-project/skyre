// name: Setting_fFlyingMountLandingRequestTimer_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b75a8 is the setting "fFlyingMountLandingRequestTimer:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b75a8[];

extern "C" void sub_14179c020() {
    DestroySetting<IniSettings>(fFlyingMountLandingRequestTimer_GENERAL_Setting);
}
