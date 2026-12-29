// name: Setting_fCombatThreatSignificantScore_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ff8 is the setting "fCombatThreatSignificantScore")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ff8[];
extern "C" void dtor_1417658e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049560() throw(...) {
    AddSetting<GameSettings>(fCombatThreatSignificantScore_Setting);
    crt_atexit(dtor_1417658e0);
}
