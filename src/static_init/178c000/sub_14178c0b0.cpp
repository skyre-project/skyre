// name: Setting_iXPLevelKillNPCVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2538 is the setting "iXPLevelKillNPCVeryHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2538[];

extern "C" void sub_14178c0b0() {
    DestroySetting<GameSettings>(DAT_1420b2538);
}
