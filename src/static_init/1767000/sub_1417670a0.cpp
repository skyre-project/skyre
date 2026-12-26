// name: Setting_fGunShellRotateRandomize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fa0 is the setting "fGunShellRotateRandomize")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5fa0[];

extern "C" void sub_1417670a0() {
    DestroySetting<GameSettings>(DAT_1420a5fa0);
}
