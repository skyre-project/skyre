// name: Setting_fFollowStopZoneMinMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d58 is the setting "fFollowStopZoneMinMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a0d58[];
extern "C" void dtor_1417530f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c0c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0d58);
    atexit(dtor_1417530f0);
}
