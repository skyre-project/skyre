// name: Setting_fCombatEffectiveDistanceAnticipateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1670 is the setting "fCombatEffectiveDistanceAnticipateTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1670[];

extern "C" void sub_14175b5c0() {
    DestroySetting<GameSettings>(DAT_1420a1670);
}
