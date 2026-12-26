// name: Setting_fFlyingMountLandingRequestTimer_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b75a8 is the setting "fFlyingMountLandingRequestTimer:GENERAL")
#include "types/SettingInit.h"
extern "C" char DAT_1420b75a8[];

extern "C" void sub_14179c020() {
    DestroySetting<IniSettings>(DAT_1420b75a8);
}
