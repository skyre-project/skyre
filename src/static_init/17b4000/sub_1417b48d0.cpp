// name: Setting_fMinTrackingDist_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1bd0 is the setting "fMinTrackingDist:LookIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1bd0[];

extern "C" void sub_1417b48d0() {
    DestroySetting<IniSettings>(DAT_1420d1bd0);
}
