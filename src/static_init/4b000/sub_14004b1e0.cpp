// name: Setting_fExplosiveProjectileBlockedResetTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4650 is the setting "fExplosiveProjectileBlockedResetTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a4650[];
extern "C" void dtor_141766ab0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b1e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a4650);
    atexit(dtor_141766ab0);
}
