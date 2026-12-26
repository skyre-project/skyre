// name: Setting_fCombatAreaStandardCheckViewConeDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a41f0 is the setting "fCombatAreaStandardCheckViewConeDistanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a41f0[];
extern "C" void dtor_141759090();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035590() throw(...) {
    AddSetting<GameSettings>(desc_1420a41f0);
    atexit(dtor_141759090);
}
