// name: Setting_fCombatDodgeAccelerationMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3680 is the setting "fCombatDodgeAccelerationMult")
#include "types/SettingInit.h"
extern "C" char g_1420a3680[];
extern "C" void dtor_14175b2f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038c90() throw(...) {
    AddSetting<GameSettings>(g_1420a3680);
    atexit(dtor_14175b2f0);
}
