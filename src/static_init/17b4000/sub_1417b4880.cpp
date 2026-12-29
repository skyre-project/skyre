// name: Setting_fMaxTrackingDist_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1bb8 is the setting "fMaxTrackingDist:LookIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1bb8[];

extern "C" void sub_1417b4880() {
    DestroySetting<IniSettings>(fMaxTrackingDist_LookIK_Setting);
}
