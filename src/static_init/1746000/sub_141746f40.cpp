// name: Setting_fAutoDoorFadeSecs_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b0c0 is the setting "fAutoDoorFadeSecs:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b0c0[];

extern "C" void sub_141746f40() {
    DestroySetting<IniSettings>(fAutoDoorFadeSecs_General_Setting);
}
