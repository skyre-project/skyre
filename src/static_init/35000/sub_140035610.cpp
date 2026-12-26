// name: Setting_fCombatAreaStandardCheckViewConeDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a41d8 is the setting "fCombatAreaStandardCheckViewConeDistanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a41d8[];
extern "C" void dtor_1417590e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035610() throw(...) {
    AddSetting<GameSettings>(desc_1420a41d8);
    atexit(dtor_1417590e0);
}
