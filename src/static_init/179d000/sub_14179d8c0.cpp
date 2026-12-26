// name: Setting_fAICombatTurnSpeedScale_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8098 is the setting "fAICombatTurnSpeedScale:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8098[];

extern "C" void sub_14179d8c0() {
    DestroySetting<IniSettings>(DAT_1420b8098);
}
