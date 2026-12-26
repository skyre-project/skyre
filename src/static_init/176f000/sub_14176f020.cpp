// name: Setting_fDamagedStaminaRegenDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a96f0 is the setting "fDamagedStaminaRegenDelay")
#include "types/SettingInit.h"
extern "C" char DAT_1420a96f0[];

extern "C" void sub_14176f020() {
    DestroySetting<GameSettings>(DAT_1420a96f0);
}
