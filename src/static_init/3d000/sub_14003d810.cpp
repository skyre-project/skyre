// name: Setting_fCombatMagicReanimateDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f48 is the setting "fCombatMagicReanimateDistance")
#include "types/SettingInit.h"
extern "C" char g_1420a2f48[];
extern "C" void dtor_14175e220();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d810() throw(...) {
    AddSetting<GameSettings>(g_1420a2f48);
    atexit(dtor_14175e220);
}
