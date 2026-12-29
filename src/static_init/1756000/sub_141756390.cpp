// name: Setting_fSurvColdHandsBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1538 is the setting "fSurvColdHandsBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1538[];

extern "C" void sub_141756390() {
    DestroySetting<GameSettings>(fSurvColdHandsBonus_Setting);
}
