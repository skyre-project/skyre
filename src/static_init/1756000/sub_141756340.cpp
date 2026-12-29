// name: Setting_fSurvColdFeetBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1550 is the setting "fSurvColdFeetBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1550[];

extern "C" void sub_141756340() {
    DestroySetting<GameSettings>(fSurvColdFeetBonus_Setting);
}
