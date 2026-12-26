// name: Setting_fCombatDetectionLostTimeLimit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3938 is the setting "fCombatDetectionLostTimeLimit")
#include "types/SettingInit.h"
extern "C" char g_1420a3938[];
extern "C" void dtor_14175afd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038790() throw(...) {
    AddSetting<GameSettings>(g_1420a3938);
    atexit(dtor_14175afd0);
}
