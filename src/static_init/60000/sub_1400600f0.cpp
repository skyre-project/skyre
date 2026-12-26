// name: Setting_fSmithingWeaponMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aab60 is the setting "fSmithingWeaponMax")
#include "types/SettingInit.h"
extern "C" char g_1420aab60[];
extern "C" void dtor_141773e90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400600f0() throw(...) {
    AddSetting<GameSettings>(g_1420aab60);
    atexit(dtor_141773e90);
}
