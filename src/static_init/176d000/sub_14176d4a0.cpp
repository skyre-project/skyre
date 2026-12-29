// name: Setting_iPerkBlockStaggerChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6828 is the setting "iPerkBlockStaggerChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6828[];

extern "C" void sub_14176d4a0() {
    DestroySetting<GameSettings>(iPerkBlockStaggerChance_Setting);
}
