// name: Setting_fSurvColdHeadBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1520 is the setting "fSurvColdHeadBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1520[];

extern "C" void sub_1417563e0() {
    DestroySetting<GameSettings>(fSurvColdHeadBonus_Setting);
}
