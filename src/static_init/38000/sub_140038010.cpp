// name: Setting_fCombatCoverReservationWidthMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2498 is the setting "fCombatCoverReservationWidthMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a2498[];
extern "C" void dtor_14175ab20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038010() throw(...) {
    AddSetting<GameSettings>(desc_1420a2498);
    atexit(dtor_14175ab20);
}
