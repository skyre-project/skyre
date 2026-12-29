// name: Setting_fCombatMonitorBuffsTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6930 is the setting "fCombatMonitorBuffsTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6930[];
extern "C" void dtor_141764bc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048060() throw(...) {
    AddSetting<GameSettings>(fCombatMonitorBuffsTimer_Setting);
    crt_atexit(dtor_141764bc0);
}
