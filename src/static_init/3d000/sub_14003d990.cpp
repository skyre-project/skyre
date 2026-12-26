// name: Setting_fCombatMagicStaggerDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2de0 is the setting "fCombatMagicStaggerDistance")
#include "types/SettingInit.h"
extern "C" char g_1420a2de0[];
extern "C" void dtor_14175e310();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d990() throw(...) {
    AddSetting<GameSettings>(g_1420a2de0);
    atexit(dtor_14175e310);
}
