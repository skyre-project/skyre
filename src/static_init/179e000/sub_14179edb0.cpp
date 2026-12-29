// name: Setting_fLookCurveSensitivityThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8458 is the setting "fLookCurveSensitivityThreshold:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8458[];

extern "C" void sub_14179edb0() {
    DestroySetting<IniSettings>(fLookCurveSensitivityThreshold_Controls_Setting);
}
