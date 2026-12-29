// name: Setting_fCombatInTheWayTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6948 is the setting "fCombatInTheWayTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6948[];
extern "C" void dtor_1417646c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047860() throw(...) {
    AddSetting<GameSettings>(fCombatInTheWayTimer_Setting);
    crt_atexit(dtor_1417646c0);
}
