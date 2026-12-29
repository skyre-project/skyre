// name: Setting_sDragonSoulAcquired_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeeb0 is the setting "sDragonSoulAcquired")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeeb0[];

extern "C" void sub_14177e7f0() {
    DestroySetting<GameSettings>(sDragonSoulAcquired_Setting);
}
