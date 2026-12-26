// name: Setting_fCombatFiringArcStationaryTurnMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c80 is the setting "fCombatFiringArcStationaryTurnMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4c80[];
extern "C" void dtor_141764260();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047160() throw(...) {
    AddSetting<GameSettings>(DAT_1420a4c80);
    crt_atexit(dtor_141764260);
}
