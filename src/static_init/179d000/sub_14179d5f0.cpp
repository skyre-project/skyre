// name: Setting_bParallelAnimUpdate_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7ff8 is the setting "bParallelAnimUpdate:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7ff8[];

extern "C" void sub_14179d5f0() {
    DestroySetting<IniSettings>(DAT_1420b7ff8);
}
