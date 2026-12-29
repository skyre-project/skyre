// name: Setting_fLookGraphX4_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8830 is the setting "fLookGraphX4:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8830[];

extern "C" void sub_14179f030() {
    DestroySetting<IniSettings>(fLookGraphX4_Controls_Setting);
}
