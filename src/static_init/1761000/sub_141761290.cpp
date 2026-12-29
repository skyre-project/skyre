// name: Setting_iCombatStealthPointSneakDetectionThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3800 is the setting "iCombatStealthPointSneakDetectionThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3800[];

extern "C" void sub_141761290() {
    DestroySetting<GameSettings>(iCombatStealthPointSneakDetectionThreshold_Setting);
}
