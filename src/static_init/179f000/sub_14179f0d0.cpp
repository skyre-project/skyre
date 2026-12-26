// name: Setting_fLookGraphY2_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b87e8 is the setting "fLookGraphY2:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b87e8[];

extern "C" void sub_14179f0d0() {
    DestroySetting<IniSettings>(DAT_1420b87e8);
}
