// name: Setting_sGenderFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cc00 is the setting "sGenderFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cc00[];

extern "C" void sub_14174bec0() {
    DestroySetting<GameSettings>(sGenderFemale_Setting);
}
