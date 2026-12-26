// name: Setting_fCombatTargetLocationCurrentReservationDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2438 is the setting "fCombatTargetLocationCurrentReservationDistanceMult")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2438[];
extern "C" void Setting_fCombatTargetLocationCurrentReservationDistanceMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041990() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2438);
    atexit(Setting_fCombatTargetLocationCurrentReservationDistanceMult_AtExit);
}
