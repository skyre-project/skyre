// name: Setting_iXPLevelKillNPCEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b24f0 is the setting "iXPLevelKillNPCEasy")
#include "types/SettingInit.h"
extern "C" char DAT_1420b24f0[];

extern "C" void sub_14178bfc0() {
    DestroySetting<GameSettings>(DAT_1420b24f0);
}
