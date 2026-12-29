// name: Setting_fMouseHeadingSensitivity_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b8470 is the setting "fMouseHeadingSensitivity:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8470[];

extern "C" void sub_14179f350() {
    DestroySetting<IniPrefSettings>(fMouseHeadingSensitivity_Controls_Setting);
}
