// name: Setting_fCombatSurroundDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f28 is the setting "fCombatSurroundDistanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1f28[];

extern "C" void sub_1417609d0() {
    DestroySetting<GameSettings>(DAT_1420a1f28);
}
