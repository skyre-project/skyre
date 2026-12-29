// name: Setting_fCombatActiveCombatantLastSeenTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4518 is the setting "fCombatActiveCombatantLastSeenTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4518[];
extern "C" void dtor_1417630e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045560() throw(...) {
    AddSetting<GameSettings>(fCombatActiveCombatantLastSeenTime_Setting);
    crt_atexit(dtor_1417630e0);
}
