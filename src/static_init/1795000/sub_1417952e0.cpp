// name: Setting_bPreCullActors_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5df8 is the setting "bPreCullActors:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5df8[];

extern "C" void sub_1417952e0() {
    DestroySetting<IniSettings>(bPreCullActors_General_Setting);
}
