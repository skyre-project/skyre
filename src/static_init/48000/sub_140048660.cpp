// name: Setting_fCombatPathingLookAheadDelta_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ae8 is the setting "fCombatPathingLookAheadDelta")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ae8[];
extern "C" void dtor_141764f80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048660() throw(...) {
    AddSetting<GameSettings>(fCombatPathingLookAheadDelta_Setting);
    crt_atexit(dtor_141764f80);
}
