// name: Setting_fHeadTrackingMaxAngle_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b60 is the setting "fHeadTrackingMaxAngle:HeadTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6b60[];

extern "C" void sub_141798f20() {
    DestroySetting<IniSettings>(fHeadTrackingMaxAngle_HeadTracking_Setting);
}
