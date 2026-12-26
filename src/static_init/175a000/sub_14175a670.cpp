// name: Setting_fCombatCoverAttackTimeMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a26c0 is the setting "fCombatCoverAttackTimeMid")
#include "types/SettingInit.h"
extern "C" char DAT_1420a26c0[];

extern "C" void sub_14175a670() {
    DestroySetting<GameSettings>(DAT_1420a26c0);
}
