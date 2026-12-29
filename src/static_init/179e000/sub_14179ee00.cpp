// name: Setting_fLookGraphCoefficient1_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b84b8 is the setting "fLookGraphCoefficient1:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b84b8[];

extern "C" void sub_14179ee00() {
    DestroySetting<IniSettings>(fLookGraphCoefficient1_Controls_Setting);
}
