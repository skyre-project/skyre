// name: Setting_fCombatMagicConcentrationScoreDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ae0 is the setting "fCombatMagicConcentrationScoreDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2ae0[];

extern "C" void sub_14175dc80() {
    DestroySetting<GameSettings>(fCombatMagicConcentrationScoreDuration_Setting);
}
