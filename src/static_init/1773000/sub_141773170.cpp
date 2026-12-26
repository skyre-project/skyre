// name: Setting_fPotionT1MagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a91e0 is the setting "fPotionT1MagMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a91e0[];

extern "C" void sub_141773170() {
    DestroySetting<GameSettings>(DAT_1420a91e0);
}
