// name: Setting_iXPLevelKillCreatureVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2460 is the setting "iXPLevelKillCreatureVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2460[];

extern "C" void sub_14178bed0() {
    DestroySetting<GameSettings>(iXPLevelKillCreatureVeryEasy_Setting);
}
