// name: Setting_fPotionT1RetMagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a91f8 is the setting "fPotionT1RetMagMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a91f8[];

extern "C" void sub_141773210() {
    DestroySetting<GameSettings>(fPotionT1RetMagMult_Setting);
}
