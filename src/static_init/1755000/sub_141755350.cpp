// name: Setting_fSandboxLunchMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a28 is the setting "fSandboxLunchMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0a28[];

extern "C" void sub_141755350() {
    DestroySetting<GameSettings>(DAT_1420a0a28);
}
