// name: Setting_fCombatMagicDisarmDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2df8 is the setting "fCombatMagicDisarmDistance")
#include "types/SettingInit.h"
extern "C" char g_1420a2df8[];
extern "C" void dtor_14175ddc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d110() throw(...) {
    AddSetting<GameSettings>(g_1420a2df8);
    atexit(dtor_14175ddc0);
}
