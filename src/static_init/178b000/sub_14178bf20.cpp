// name: Setting_iXPLevelKillCreatureVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b24c0 is the setting "iXPLevelKillCreatureVeryHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420b24c0[];

extern "C" void sub_14178bf20() {
    DestroySetting<GameSettings>(DAT_1420b24c0);
}
