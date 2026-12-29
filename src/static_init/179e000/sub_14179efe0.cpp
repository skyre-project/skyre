// name: Setting_fLookGraphX3_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8800 is the setting "fLookGraphX3:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8800[];

extern "C" void sub_14179efe0() {
    DestroySetting<IniSettings>(fLookGraphX3_Controls_Setting);
}
