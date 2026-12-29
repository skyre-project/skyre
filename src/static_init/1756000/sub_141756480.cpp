// name: Setting_fSurvNormalFeetBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1490 is the setting "fSurvNormalFeetBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1490[];

extern "C" void sub_141756480() {
    DestroySetting<GameSettings>(fSurvNormalFeetBonus_Setting);
}
