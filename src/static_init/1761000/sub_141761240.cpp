// name: Setting_iCombatStealthPointDetectionThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3818 is the setting "iCombatStealthPointDetectionThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3818[];

extern "C" void sub_141761240() {
    DestroySetting<GameSettings>(iCombatStealthPointDetectionThreshold_Setting);
}
