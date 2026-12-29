// name: Setting_fCombatMusicStopTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5058 is the setting "fCombatMusicStopTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5058[];
extern "C" void dtor_141764ee0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048560() throw(...) {
    AddSetting<GameSettings>(fCombatMusicStopTime_Setting);
    crt_atexit(dtor_141764ee0);
}
