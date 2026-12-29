// name: Setting_fCombatDialogueHitDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e90 is the setting "fCombatDialogueHitDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e90[];

extern "C" void sub_141763ea0() {
    DestroySetting<GameSettings>(fCombatDialogueHitDistanceMult_Setting);
}
