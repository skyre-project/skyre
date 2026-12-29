// name: Setting_fMinBuyMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aead8 is the setting "fMinBuyMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aead8[];

extern "C" void sub_14177a8d0() {
    DestroySetting<GameSettings>(fMinBuyMult_Setting);
}
