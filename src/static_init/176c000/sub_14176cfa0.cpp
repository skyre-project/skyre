// name: Setting_iCombatExplodePartChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7980 is the setting "iCombatExplodePartChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7980[];

extern "C" void sub_14176cfa0() {
    DestroySetting<GameSettings>(iCombatExplodePartChance_Setting);
}
