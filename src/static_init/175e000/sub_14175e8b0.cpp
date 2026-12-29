// name: Setting_fCombatMeleeTrackTargetDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1988 is the setting "fCombatMeleeTrackTargetDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1988[];

extern "C" void sub_14175e8b0() {
    DestroySetting<GameSettings>(fCombatMeleeTrackTargetDistanceMax_Setting);
}
