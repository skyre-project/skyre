// name: Setting_sSingleDragonSoulCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af030 is the setting "sSingleDragonSoulCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af030[];

extern "C" void sub_141787530() {
    DestroySetting<GameSettings>(sSingleDragonSoulCount_Setting);
}
