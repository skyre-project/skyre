// name: Setting_fLookGraphCoefficient4_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8500 is the setting "fLookGraphCoefficient4:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8500[];

extern "C" void sub_14179eef0() {
    DestroySetting<IniSettings>(DAT_1420b8500);
}
