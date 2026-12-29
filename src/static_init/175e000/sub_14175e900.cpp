// name: Setting_fCombatMeleeTrackTargetDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1970 is the setting "fCombatMeleeTrackTargetDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1970[];

extern "C" void sub_14175e900() {
    DestroySetting<GameSettings>(fCombatMeleeTrackTargetDistanceMin_Setting);
}
