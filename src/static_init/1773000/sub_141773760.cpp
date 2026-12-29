// name: Setting_fRumbleHitBlockedStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a97e0 is the setting "fRumbleHitBlockedStrength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a97e0[];

extern "C" void sub_141773760() {
    DestroySetting<GameSettings>(fRumbleHitBlockedStrength_Setting);
}
