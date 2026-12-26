// name: Setting_fPerkHeavyArmorNoviceDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a78 is the setting "fPerkHeavyArmorNoviceDamageMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8a78[];
extern "C" void dtor_141771cd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005caf0() throw(...) {
    AddSetting<GameSettings>(g_1420a8a78);
    atexit(dtor_141771cd0);
}
