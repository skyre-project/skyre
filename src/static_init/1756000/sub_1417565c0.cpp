// name: Setting_fSurvWarmBodyBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a14a8 is the setting "fSurvWarmBodyBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a14a8[];

extern "C" void sub_1417565c0() {
    DestroySetting<GameSettings>(fSurvWarmBodyBonus_Setting);
}
