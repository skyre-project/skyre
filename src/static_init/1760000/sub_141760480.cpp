// name: Setting_fCombatSpecialAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1958 is the setting "fCombatSpecialAttackChanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1958[];

extern "C" void sub_141760480() {
    DestroySetting<GameSettings>(DAT_1420a1958);
}
