// name: Setting_fCombatMaintainOptimalDistanceMaxAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2018 is the setting "fCombatMaintainOptimalDistanceMaxAngle")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2018[];

extern "C" void sub_14175e680() {
    DestroySetting<GameSettings>(DAT_1420a2018);
}
