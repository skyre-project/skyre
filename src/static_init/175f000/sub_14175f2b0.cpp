// name: Setting_fCombatPerchMaxTargetAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2960 is the setting "fCombatPerchMaxTargetAngle")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2960[];

extern "C" void sub_14175f2b0() {
    DestroySetting<GameSettings>(DAT_1420a2960);
}
