// name: Setting_fLookGraphY4_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8848 is the setting "fLookGraphY4:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8848[];

extern "C" void sub_14179f170() {
    DestroySetting<IniSettings>(fLookGraphY4_Controls_Setting);
}
