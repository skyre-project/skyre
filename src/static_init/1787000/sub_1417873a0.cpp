// name: Setting_sSexMalePossessive_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae9a0 is the setting "sSexMalePossessive")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae9a0[];

extern "C" void sub_1417873a0() {
    DestroySetting<GameSettings>(DAT_1420ae9a0);
}
