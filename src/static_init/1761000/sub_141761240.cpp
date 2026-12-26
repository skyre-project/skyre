// name: Setting_iCombatStealthPointDetectionThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3818 is the setting "iCombatStealthPointDetectionThreshold")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3818[];

extern "C" void sub_141761240() {
    DestroySetting<GameSettings>(DAT_1420a3818);
}
