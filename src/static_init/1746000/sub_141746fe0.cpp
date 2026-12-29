// name: Setting_fNormalDoorFadeWait_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b0d8 is the setting "fNormalDoorFadeWait:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b0d8[];

extern "C" void sub_141746fe0() {
    DestroySetting<IniSettings>(fNormalDoorFadeWait_General_Setting);
}
