// name: Setting_fCombatFollowRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b60 is the setting "fCombatFollowRadiusMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4b60[];

extern "C" void sub_141764300() {
    DestroySetting<GameSettings>(DAT_1420a4b60);
}
