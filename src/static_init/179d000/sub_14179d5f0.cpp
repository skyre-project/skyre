// name: Setting_bParallelAnimUpdate_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7ff8 is the setting "bParallelAnimUpdate:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7ff8[];

extern "C" void sub_14179d5f0() {
    DestroySetting<IniSettings>(bParallelAnimUpdate_General_Setting);
}
