// name: Setting_fCombatDodgeBufferDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a36f8 is the setting "fCombatDodgeBufferDistance")
#include "types/SettingInit.h"
extern "C" char g_1420a36f8[];
extern "C" void dtor_14175b3e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038e10() throw(...) {
    AddSetting<GameSettings>(g_1420a36f8);
    atexit(dtor_14175b3e0);
}
