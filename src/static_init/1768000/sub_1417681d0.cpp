// name: Setting_fLargeProjectileSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a49b0 is the setting "fLargeProjectileSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a49b0[];

extern "C" void sub_1417681d0() {
    DestroySetting<GameSettings>(fLargeProjectileSize_Setting);
}
