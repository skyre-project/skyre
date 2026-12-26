// name: Setting_fDetectionEventExpireTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a44d0 is the setting "fDetectionEventExpireTime")
#include "types/SettingInit.h"
extern "C" char Setting_fDetectionEventExpireTime[];
extern "C" void dtor_1417668d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004aee0() throw(...) {
    AddSetting<GameSettings>(Setting_fDetectionEventExpireTime);
    crt_atexit(dtor_1417668d0);
}
