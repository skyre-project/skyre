// name: Setting_fDamagedHealthRegenDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a96c0 is the setting "fDamagedHealthRegenDelay")
#include "types/SettingInit.h"
extern "C" char DAT_1420a96c0[];

extern "C" void sub_14176ef80() {
    DestroySetting<GameSettings>(DAT_1420a96c0);
}
