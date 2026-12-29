// name: Setting_fEyeIKDistanceMax_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1cd8 is the setting "fEyeIKDistanceMax:LookIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1cd8[];

extern "C" void sub_1417b44c0() {
    DestroySetting<IniSettings>(fEyeIKDistanceMax_LookIK_Setting);
}
