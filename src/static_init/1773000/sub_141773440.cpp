// name: Setting_fRechargeGoldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a91b0 is the setting "fRechargeGoldMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a91b0[];

extern "C" void sub_141773440() {
    DestroySetting<GameSettings>(fRechargeGoldMult_Setting);
}
