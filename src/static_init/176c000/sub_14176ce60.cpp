// name: Setting_iBloodSplatterMaxCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6dc8 is the setting "iBloodSplatterMaxCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6dc8[];

extern "C" void sub_14176ce60() {
    DestroySetting<GameSettings>(iBloodSplatterMaxCount_Setting);
}
