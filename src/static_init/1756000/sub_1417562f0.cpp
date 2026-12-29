// name: Setting_fSurvColdBodyBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1508 is the setting "fSurvColdBodyBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1508[];

extern "C" void sub_1417562f0() {
    DestroySetting<GameSettings>(fSurvColdBodyBonus_Setting);
}
