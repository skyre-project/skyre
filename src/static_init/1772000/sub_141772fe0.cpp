// name: Setting_fPotionMortPestleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a91c8 is the setting "fPotionMortPestleMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a91c8[];

extern "C" void sub_141772fe0() {
    DestroySetting<GameSettings>(fPotionMortPestleMult_Setting);
}
