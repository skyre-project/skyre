// name: Setting_fCombatPlayerLimbDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f30 is the setting "fCombatPlayerLimbDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6f30[];

extern "C" void sub_141765020() {
    DestroySetting<GameSettings>(fCombatPlayerLimbDamageMult_Setting);
}
