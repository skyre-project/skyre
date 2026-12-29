// name: Setting_fSurvWarmHandsBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a14d8 is the setting "fSurvWarmHandsBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a14d8[];

extern "C" void sub_141756660() {
    DestroySetting<GameSettings>(fSurvWarmHandsBonus_Setting);
}
