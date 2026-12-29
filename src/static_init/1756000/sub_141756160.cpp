// name: Setting_fStaminaRegenDelayMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a12e0 is the setting "fStaminaRegenDelayMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a12e0[];

extern "C" void sub_141756160() {
    DestroySetting<GameSettings>(fStaminaRegenDelayMax_Setting);
}
