// name: Setting_fMinBuyMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aead8 is the setting "fMinBuyMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aead8[];

extern "C" void sub_14177a8d0() {
    DestroySetting<GameSettings>(DAT_1420aead8);
}
