// name: Setting_fOutOfBreathStaminaRegenDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b80 is the setting "fOutOfBreathStaminaRegenDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8b80[];

extern "C" void sub_1417718c0() {
    DestroySetting<GameSettings>(fOutOfBreathStaminaRegenDelay_Setting);
}
