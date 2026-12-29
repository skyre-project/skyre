// name: Setting_iPerkBlockDisarmChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6810 is the setting "iPerkBlockDisarmChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6810[];

extern "C" void sub_14176d450() {
    DestroySetting<GameSettings>(iPerkBlockDisarmChance_Setting);
}
