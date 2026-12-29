// name: Setting_fCoverFiredProjectileExpireTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4818 is the setting "fCoverFiredProjectileExpireTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4818[];
extern "C" void dtor_141765b10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400498e0() throw(...) {
    AddSetting<GameSettings>(fCoverFiredProjectileExpireTime_Setting);
    crt_atexit(dtor_141765b10);
}
