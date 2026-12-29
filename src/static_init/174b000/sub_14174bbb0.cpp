// name: Setting_fAttributeClassSecondaryBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ca48 is the setting "fAttributeClassSecondaryBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ca48[];

extern "C" void sub_14174bbb0() {
    DestroySetting<GameSettings>(fAttributeClassSecondaryBonus_Setting);
}
