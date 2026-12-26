// name: Setting_fCombatMagicInvisibilityDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ea0 is the setting "fCombatMagicInvisibilityDistance")
#include "types/SettingInit.h"
extern "C" char g_1420a2ea0[];
extern "C" void dtor_14175dfa0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d410() throw(...) {
    AddSetting<GameSettings>(g_1420a2ea0);
    atexit(dtor_14175dfa0);
}
