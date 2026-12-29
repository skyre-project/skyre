// name: Setting_fCombatDPSBowSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c08 is the setting "fCombatDPSBowSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7c08[];

extern "C" void sub_141763590() {
    DestroySetting<GameSettings>(fCombatDPSBowSpeedMult_Setting);
}
