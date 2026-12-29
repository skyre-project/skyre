// name: Setting_fBowZoomStaminaRegenDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8bb0 is the setting "fBowZoomStaminaRegenDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8bb0[];

extern "C" void sub_14176e300() {
    DestroySetting<GameSettings>(fBowZoomStaminaRegenDelay_Setting);
}
