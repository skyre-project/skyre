// name: Setting_fSurvNormalBodyBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1448 is the setting "fSurvNormalBodyBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1448[];

extern "C" void sub_141756430() {
    DestroySetting<GameSettings>(fSurvNormalBodyBonus_Setting);
}
