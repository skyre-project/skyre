// name: Setting_iAICombatRestoreMagickaPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a20 is the setting "iAICombatRestoreMagickaPercentage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6a20[];

extern "C" void sub_14176ca00() {
    DestroySetting<GameSettings>(iAICombatRestoreMagickaPercentage_Setting);
}
