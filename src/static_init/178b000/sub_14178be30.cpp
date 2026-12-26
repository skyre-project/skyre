// name: Setting_iXPLevelKillCreatureEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2478 is the setting "iXPLevelKillCreatureEasy")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2478[];

extern "C" void sub_14178be30() {
    DestroySetting<GameSettings>(DAT_1420b2478);
}
