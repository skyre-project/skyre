// name: Setting_fCombatBlockStopDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ad8 is the setting "fCombatBlockStopDistanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1ad8[];
extern "C" void dtor_141759c20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036810() throw(...) {
    AddSetting<GameSettings>(desc_1420a1ad8);
    atexit(dtor_141759c20);
}
