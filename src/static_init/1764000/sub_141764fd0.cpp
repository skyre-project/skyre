// name: Setting_fCombatPlayerBleedoutHealthDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c50 is the setting "fCombatPlayerBleedoutHealthDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7c50[];

extern "C" void sub_141764fd0() {
    DestroySetting<GameSettings>(fCombatPlayerBleedoutHealthDamageMult_Setting);
}
