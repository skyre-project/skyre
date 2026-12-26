// name: Setting_sSoulCaptured_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac0a8 is the setting "sSoulCaptured")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac0a8[];

extern "C" void sub_1417879e0() {
    DestroySetting<GameSettings>(DAT_1420ac0a8);
}
