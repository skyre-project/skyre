// name: Setting_fCombatSpeakAttackChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d30 is the setting "fCombatSpeakAttackChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5d30[];

extern "C" void sub_141765200() {
    DestroySetting<GameSettings>(fCombatSpeakAttackChance_Setting);
}
