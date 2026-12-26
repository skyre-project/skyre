// name: Setting_fPerkHeavyArmorSinkGravityMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a00 is the setting "fPerkHeavyArmorSinkGravityMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8a00[];
extern "C" void dtor_141771d20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005cb70() throw(...) {
    AddSetting<GameSettings>(g_1420a8a00);
    atexit(dtor_141771d20);
}
