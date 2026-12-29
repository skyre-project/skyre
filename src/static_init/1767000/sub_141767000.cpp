// name: Setting_fGunShellEjectSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f58 is the setting "fGunShellEjectSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5f58[];

extern "C" void sub_141767000() {
    DestroySetting<GameSettings>(fGunShellEjectSpeed_Setting);
}
