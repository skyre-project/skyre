// name: Setting_bPlayStaggers_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b69c8 is the setting "bPlayStaggers:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b69c8[];

extern "C" void sub_141798650() {
    DestroySetting<IniSettings>(bPlayStaggers_Combat_Setting);
}
