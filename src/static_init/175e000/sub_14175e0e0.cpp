// name: Setting_fCombatMagicParalyzeDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f90 is the setting "fCombatMagicParalyzeDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2f90[];

extern "C" void sub_14175e0e0() {
    DestroySetting<GameSettings>(fCombatMagicParalyzeDistance_Setting);
}
