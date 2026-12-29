// name: Setting_fCombatFiringArcStationaryTurnMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c80 is the setting "fCombatFiringArcStationaryTurnMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4c80[];

extern "C" void sub_141764260() {
    DestroySetting<GameSettings>(fCombatFiringArcStationaryTurnMult_Setting);
}
