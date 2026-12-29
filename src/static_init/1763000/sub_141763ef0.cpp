// name: Setting_fCombatDialoguePowerAttackDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e60 is the setting "fCombatDialoguePowerAttackDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e60[];

extern "C" void sub_141763ef0() {
    DestroySetting<GameSettings>(fCombatDialoguePowerAttackDistanceMult_Setting);
}
