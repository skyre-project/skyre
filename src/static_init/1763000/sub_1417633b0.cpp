// name: Setting_fCombatClusterUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5130 is the setting "fCombatClusterUpdateTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5130[];

extern "C" void sub_1417633b0() {
    DestroySetting<GameSettings>(DAT_1420a5130);
}
