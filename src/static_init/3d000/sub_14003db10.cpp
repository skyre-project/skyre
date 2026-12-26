// name: Setting_fCombatMagicTacticalDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a80 is the setting "fCombatMagicTacticalDuration")
#include "types/SettingInit.h"
extern "C" char g_1420a2a80[];
extern "C" void dtor_14175e400();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003db10() throw(...) {
    AddSetting<GameSettings>(g_1420a2a80);
    atexit(dtor_14175e400);
}
