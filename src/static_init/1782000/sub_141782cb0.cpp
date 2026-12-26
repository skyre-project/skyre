// name: Setting_sNoRestart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac5e8 is the setting "sNoRestart")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac5e8[];

extern "C" void sub_141782cb0() {
    DestroySetting<GameSettings>(DAT_1420ac5e8);
}
