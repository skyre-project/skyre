// name: Setting_fCombatFindAttackLocationKeyAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a31e8 is the setting "fCombatFindAttackLocationKeyAngle")
#include "types/SettingInit.h"
extern "C" char DAT_1420a31e8[];

extern "C" void sub_14175ba20() {
    DestroySetting<GameSettings>(DAT_1420a31e8);
}
