// name: Setting_iXPLevelKillNPCAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2508 is the setting "iXPLevelKillNPCAverage")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2508[];

extern "C" void sub_14178bf70() {
    DestroySetting<GameSettings>(DAT_1420b2508);
}
