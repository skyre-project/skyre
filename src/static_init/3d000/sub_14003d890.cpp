// name: Setting_fCombatMagicReanimateMinCastTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f30 is the setting "fCombatMagicReanimateMinCastTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2f30[];
extern "C" void dtor_14175e270();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d890() throw(...) {
    AddSetting<GameSettings>(g_1420a2f30);
    atexit(dtor_14175e270);
}
