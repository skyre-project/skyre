// name: Setting_fCombatMagicDisarmRestrictTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e10 is the setting "fCombatMagicDisarmRestrictTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2e10[];
extern "C" void dtor_14175de10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d190() throw(...) {
    AddSetting<GameSettings>(g_1420a2e10);
    atexit(dtor_14175de10);
}
