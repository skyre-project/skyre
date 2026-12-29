// name: Setting_fCombatMaxHoldScore_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6630 is the setting "fCombatMaxHoldScore")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6630[];

extern "C" void sub_141764a80() {
    DestroySetting<GameSettings>(fCombatMaxHoldScore_Setting);
}
