// name: Setting_sSexFemalePronoun_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae9e8 is the setting "sSexFemalePronoun")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae9e8[];

extern "C" void sub_141787300() {
    DestroySetting<GameSettings>(DAT_1420ae9e8);
}
