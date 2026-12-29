// name: Setting_fCombatThreatNegativeExtrudeTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f98 is the setting "fCombatThreatNegativeExtrudeTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4f98[];
extern "C" void dtor_1417657f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400493e0() throw(...) {
    AddSetting<GameSettings>(fCombatThreatNegativeExtrudeTime_Setting);
    crt_atexit(dtor_1417657f0);
}
