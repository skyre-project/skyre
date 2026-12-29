// name: Setting_fCombatThreatAvoidCost_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5010 is the setting "fCombatThreatAvoidCost")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5010[];
extern "C" void dtor_141765660();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049160() throw(...) {
    AddSetting<GameSettings>(fCombatThreatAvoidCost_Setting);
    crt_atexit(dtor_141765660);
}
