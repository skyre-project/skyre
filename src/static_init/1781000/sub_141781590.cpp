// name: Setting_sLockBroken_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420accd8 is the setting "sLockBroken")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420accd8[];

extern "C" void sub_141781590() {
    DestroySetting<GameSettings>(sLockBroken_Setting);
}
