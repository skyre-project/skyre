// name: Setting_fCombatFlankingAngleOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2120 is the setting "fCombatFlankingAngleOffset")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2120[];

extern "C" void sub_14175bbb0() {
    DestroySetting<GameSettings>(DAT_1420a2120);
}
