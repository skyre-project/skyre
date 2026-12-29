// name: Setting_fLoadGameFadeSecs_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc6f8 is the setting "fLoadGameFadeSecs:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc6f8[];

extern "C" void sub_1417acd80() {
    DestroySetting<IniSettings>(fLoadGameFadeSecs_General_Setting);
}
