// name: Setting_iXPRewardDiscoverSecretArea_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ff0 is the setting "iXPRewardDiscoverSecretArea")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9ff0[];
extern "C" void dtor_141776dc0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400646e0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a9ff0);
    crt_atexit(dtor_141776dc0);
}
