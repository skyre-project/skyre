// name: Setting_fLookGraphCoefficient2_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b84d0 is the setting "fLookGraphCoefficient2:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b84d0[];

extern "C" void sub_14179ee50() {
    DestroySetting<IniSettings>(DAT_1420b84d0);
}
