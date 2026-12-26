// name: Setting_fLookCurveSensitivityThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8458 is the setting "fLookCurveSensitivityThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8458[];

extern "C" void sub_14179edb0() {
    DestroySetting<IniSettings>(DAT_1420b8458);
}
