// name: Setting_fCombatUnarmedCritDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f60 is the setting "fCombatUnarmedCritDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6f60[];

extern "C" void sub_141765980() {
    DestroySetting<GameSettings>(fCombatUnarmedCritDamageMult_Setting);
}
