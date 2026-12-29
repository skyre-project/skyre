// name: Setting_bQueueWarnings_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420779a0 is the setting "bQueueWarnings:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420779a0[];

extern "C" void sub_14173ec90() {
    DestroySetting<IniSettings>(bQueueWarnings_General_Setting);
}
