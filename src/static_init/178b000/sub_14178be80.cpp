// name: Setting_iXPLevelKillCreatureHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b24a8 is the setting "iXPLevelKillCreatureHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b24a8[];

extern "C" void sub_14178be80() {
    DestroySetting<GameSettings>(iXPLevelKillCreatureHard_Setting);
}
