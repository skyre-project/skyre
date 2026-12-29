// name: Setting_fFollowSlowdownZoneWidth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d40 is the setting "fFollowSlowdownZoneWidth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0d40[];
extern "C" void dtor_141753000();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002bf40() throw(...) {
    AddSetting<GameSettings>(fFollowSlowdownZoneWidth_Setting);
    crt_atexit(dtor_141753000);
}
