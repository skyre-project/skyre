// name: Setting_iXPLevelKillCreatureVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b24c0 is the setting "iXPLevelKillCreatureVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b24c0[];

extern "C" void sub_14178bf20() {
    DestroySetting<GameSettings>(iXPLevelKillCreatureVeryHard_Setting);
}
