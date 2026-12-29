// name: Setting_iAICombatRestoreHealthPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a08 is the setting "iAICombatRestoreHealthPercentage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6a08[];

extern "C" void sub_14176c9b0() {
    DestroySetting<GameSettings>(iAICombatRestoreHealthPercentage_Setting);
}
