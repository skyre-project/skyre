// name: Setting_fCombatFlankingAngleOffsetMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2138 is the setting "fCombatFlankingAngleOffsetMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2138[];

extern "C" void sub_14175bc50() {
    DestroySetting<GameSettings>(fCombatFlankingAngleOffsetMax_Setting);
}
