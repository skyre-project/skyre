// name: Setting_sSexMalePronoun_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae9d0 is the setting "sSexMalePronoun")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae9d0[];

extern "C" void sub_1417873f0() {
    DestroySetting<GameSettings>(DAT_1420ae9d0);
}
