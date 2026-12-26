// name: Setting_fGunShellLifetime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f70 is the setting "fGunShellLifetime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5f70[];

extern "C" void sub_141767050() {
    DestroySetting<GameSettings>(DAT_1420a5f70);
}
