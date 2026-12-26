// name: Setting_fPotionT2CalDurMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a92a0 is the setting "fPotionT2CalDurMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a92a0[];

extern "C" void sub_1417732b0() {
    DestroySetting<GameSettings>(DAT_1420a92a0);
}
