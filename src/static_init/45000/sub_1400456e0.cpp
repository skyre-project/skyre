// name: Setting_fCombatBashReach_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a57a8 is the setting "fCombatBashReach")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a57a8[];
extern "C" void dtor_1417631d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400456e0() throw(...) {
    AddSetting<GameSettings>(fCombatBashReach_Setting);
    crt_atexit(dtor_1417631d0);
}
