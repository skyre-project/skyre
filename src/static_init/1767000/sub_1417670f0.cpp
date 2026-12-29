// name: Setting_fGunShellRotateSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f40 is the setting "fGunShellRotateSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5f40[];

extern "C" void sub_1417670f0() {
    DestroySetting<GameSettings>(fGunShellRotateSpeed_Setting);
}
