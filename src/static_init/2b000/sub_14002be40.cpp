// name: Setting_fFollowRunMaxSpeedupMultiplier_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d10 is the setting "fFollowRunMaxSpeedupMultiplier")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0d10[];
extern "C" void dtor_141752f60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002be40() throw(...) {
    AddSetting<GameSettings>(fFollowRunMaxSpeedupMultiplier_Setting);
    crt_atexit(dtor_141752f60);
}
