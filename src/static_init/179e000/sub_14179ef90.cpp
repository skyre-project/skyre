// name: Setting_fLookGraphX2_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b87d0 is the setting "fLookGraphX2:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b87d0[];

extern "C" void sub_14179ef90() {
    DestroySetting<IniSettings>(DAT_1420b87d0);
}
