// name: Setting_fGunSpreadArmMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a76c8 is the setting "fGunSpreadArmMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a76c8[];

extern "C" void sub_141767190() {
    DestroySetting<GameSettings>(DAT_1420a76c8);
}
