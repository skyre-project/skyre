// name: Setting_fSandboxDinnerMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a58 is the setting "fSandboxDinnerMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0a58[];

extern "C" void sub_141754d60() {
    DestroySetting<GameSettings>(DAT_1420a0a58);
}
