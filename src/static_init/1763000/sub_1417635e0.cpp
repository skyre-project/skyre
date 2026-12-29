// name: Setting_fCombatDPSMeleeSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7bf0 is the setting "fCombatDPSMeleeSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7bf0[];

extern "C" void sub_1417635e0() {
    DestroySetting<GameSettings>(fCombatDPSMeleeSpeedMult_Setting);
}
