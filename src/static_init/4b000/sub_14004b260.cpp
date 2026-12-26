// name: Setting_fExplosiveProjectileBlockedWaitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4638 is the setting "fExplosiveProjectileBlockedWaitTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a4638[];
extern "C" void dtor_141766b00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b260() throw(...) {
    AddSetting<GameSettings>(desc_1420a4638);
    atexit(dtor_141766b00);
}
