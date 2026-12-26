// name: Setting_fPotionT1RetMagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a91f8 is the setting "fPotionT1RetMagMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a91f8[];

extern "C" void sub_141773210() {
    DestroySetting<GameSettings>(DAT_1420a91f8);
}
