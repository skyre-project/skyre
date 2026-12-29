// name: Setting_fShockBoltSmallWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab580 is the setting "fShockBoltSmallWidth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab580[];

extern "C" void sub_1417794d0() {
    DestroySetting<GameSettings>(fShockBoltSmallWidth_Setting);
}
