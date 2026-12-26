// name: Setting_fPerkLightArmorNoviceDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a60 is the setting "fPerkLightArmorNoviceDamageMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8a60[];
extern "C" void dtor_141771e10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ccf0() throw(...) {
    AddSetting<GameSettings>(g_1420a8a60);
    atexit(dtor_141771e10);
}
