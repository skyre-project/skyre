// name: Setting_fCombatFindAllyAttackLocationAllyRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3248 is the setting "fCombatFindAllyAttackLocationAllyRadius")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3248[];

extern "C" void sub_14175b890() {
    DestroySetting<GameSettings>(DAT_1420a3248);
}
