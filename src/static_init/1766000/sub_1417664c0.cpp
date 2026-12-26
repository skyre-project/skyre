// name: Setting_fDeathForceDamageMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7548 is the setting "fDeathForceDamageMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7548[];

extern "C" void sub_1417664c0() {
    DestroySetting<GameSettings>(DAT_1420a7548);
}
