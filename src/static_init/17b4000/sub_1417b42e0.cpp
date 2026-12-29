// name: Setting_fAngleMaxEase_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c90 is the setting "fAngleMaxEase:LookIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1c90[];

extern "C" void sub_1417b42e0() {
    DestroySetting<IniSettings>(fAngleMaxEase_LookIK_Setting);
}
