// name: Setting_fCombatThreatCacheVelocityTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3770 is the setting "fCombatThreatCacheVelocityTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a3770[];
extern "C" void dtor_141760ed0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041f90() throw(...) {
    AddSetting<GameSettings>(desc_1420a3770);
    atexit(dtor_141760ed0);
}
