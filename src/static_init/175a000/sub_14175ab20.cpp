// name: Setting_fCombatCoverReservationWidthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2498 is the setting "fCombatCoverReservationWidthMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2498[];

extern "C" void sub_14175ab20() {
    DestroySetting<GameSettings>(fCombatCoverReservationWidthMult_Setting);
}
