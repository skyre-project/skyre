// name: Setting_fMinTrackingDist_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1bd0 is the setting "fMinTrackingDist:LookIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1bd0[];

extern "C" void sub_1417b48d0() {
    DestroySetting<IniSettings>(fMinTrackingDist_LookIK_Setting);
}
