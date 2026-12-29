// name: Setting_fCombatAcquirePickupAnimationDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4148 is the setting "fCombatAcquirePickupAnimationDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4148[];

extern "C" void sub_141757f60() {
    DestroySetting<GameSettings>(fCombatAcquirePickupAnimationDelay_Setting);
}
