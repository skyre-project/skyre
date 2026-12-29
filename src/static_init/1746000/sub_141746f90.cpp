// name: Setting_fNormalDoorFadeSecs_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b0f0 is the setting "fNormalDoorFadeSecs:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b0f0[];

extern "C" void sub_141746f90() {
    DestroySetting<IniSettings>(fNormalDoorFadeSecs_General_Setting);
}
