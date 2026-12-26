// name: Setting_fPotionT3RetMagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a92d0 is the setting "fPotionT3RetMagMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a92d0[];

extern "C" void sub_1417733f0() {
    DestroySetting<GameSettings>(DAT_1420a92d0);
}
