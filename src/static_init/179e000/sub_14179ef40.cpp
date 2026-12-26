// name: Setting_fLookGraphX1_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b87a0 is the setting "fLookGraphX1:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b87a0[];

extern "C" void sub_14179ef40() {
    DestroySetting<IniSettings>(DAT_1420b87a0);
}
