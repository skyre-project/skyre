// name: Setting_fLookGraphX1_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b87a0 is the setting "fLookGraphX1:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b87a0[];

extern "C" void sub_14179ef40() {
    DestroySetting<IniSettings>(fLookGraphX1_Controls_Setting);
}
