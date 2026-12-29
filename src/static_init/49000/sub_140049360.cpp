// name: Setting_fCombatThreatExtrudeTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f80 is the setting "fCombatThreatExtrudeTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4f80[];
extern "C" void dtor_1417657a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049360() throw(...) {
    AddSetting<GameSettings>(fCombatThreatExtrudeTime_Setting);
    crt_atexit(dtor_1417657a0);
}
