// name: Setting_fCombatMagicConcentrationAimVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b10 is the setting "fCombatMagicConcentrationAimVariance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2b10[];

extern "C" void sub_14175db90() {
    DestroySetting<GameSettings>(fCombatMagicConcentrationAimVariance_Setting);
}
