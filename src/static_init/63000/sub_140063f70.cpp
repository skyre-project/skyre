// name: Setting_iPlayerHealthHeartbeatFadeMS_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a86e8 is the setting "iPlayerHealthHeartbeatFadeMS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a86e8[];
extern "C" void dtor_141776870();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063f70() throw(...) {
    AddSetting<GameSettings>(iPlayerHealthHeartbeatFadeMS_Setting);
    crt_atexit(dtor_141776870);
}
