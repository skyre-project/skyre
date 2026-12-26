// name: Setting_fCombatTargetLocationCurrentReservationDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2438 is the setting "fCombatTargetLocationCurrentReservationDistanceMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2438[];

extern "C" void sub_141760b10() {
    DestroySetting<GameSettings>(DAT_1420a2438);
}
