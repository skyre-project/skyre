// name: Setting_iXPLevelKillNPCHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2520 is the setting "iXPLevelKillNPCHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2520[];

extern "C" void sub_14178c010() {
    DestroySetting<GameSettings>(DAT_1420b2520);
}
