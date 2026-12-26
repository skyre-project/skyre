// name: Setting_fCombatCoverWaitTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2648 is the setting "fCombatCoverWaitTimeMin")
#include "types/SettingInit.h"
extern "C" char g_1420a2648[];
extern "C" void dtor_14175adf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038490() throw(...) {
    AddSetting<GameSettings>(g_1420a2648);
    atexit(dtor_14175adf0);
}
