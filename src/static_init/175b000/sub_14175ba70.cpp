// name: Setting_fCombatFindAttackLocationKeyHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3200 is the setting "fCombatFindAttackLocationKeyHeight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3200[];

extern "C" void sub_14175ba70() {
    DestroySetting<GameSettings>(fCombatFindAttackLocationKeyHeight_Setting);
}
