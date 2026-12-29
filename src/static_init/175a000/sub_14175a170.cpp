// name: Setting_fCombatCircleAngleMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1df0 is the setting "fCombatCircleAngleMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1df0[];

extern "C" void sub_14175a170() {
    DestroySetting<GameSettings>(fCombatCircleAngleMax_Setting);
}
