// name: Setting_sStartingWorld_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b10 is the setting "sStartingWorld:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5b10[];

extern "C" void sub_141796ab0() {
    DestroySetting<IniSettings>(sStartingWorld_General_Setting);
}
