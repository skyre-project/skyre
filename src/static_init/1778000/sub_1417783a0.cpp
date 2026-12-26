// name: Setting_fMagicLesserPowerCooldownTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abaf0 is the setting "fMagicLesserPowerCooldownTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420abaf0[];

extern "C" void sub_1417783a0() {
    DestroySetting<GameSettings>(DAT_1420abaf0);
}
