// name: Setting_fGunShellRotateRandomize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fa0 is the setting "fGunShellRotateRandomize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5fa0[];

extern "C" void sub_1417670a0() {
    DestroySetting<GameSettings>(fGunShellRotateRandomize_Setting);
}
