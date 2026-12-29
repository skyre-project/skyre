// name: Setting_fCombatLineOfSightTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6900 is the setting "fCombatLineOfSightTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6900[];
extern "C" void dtor_1417648f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047be0() throw(...) {
    AddSetting<GameSettings>(fCombatLineOfSightTimer_Setting);
    crt_atexit(dtor_1417648f0);
}
