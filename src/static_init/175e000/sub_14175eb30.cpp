// name: Setting_fCombatOrbitTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2780 is the setting "fCombatOrbitTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2780[];

extern "C" void sub_14175eb30() {
    DestroySetting<GameSettings>(fCombatOrbitTimeMin_Setting);
}
