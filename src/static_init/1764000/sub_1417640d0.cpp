// name: Setting_fCombatDismemberedLimbVelocity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f48 is the setting "fCombatDismemberedLimbVelocity")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6f48[];

extern "C" void sub_1417640d0() {
    DestroySetting<GameSettings>(DAT_1420a6f48);
}
