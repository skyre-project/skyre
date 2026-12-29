// name: Setting_sNoSleepTrespass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af390 is the setting "sNoSleepTrespass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af390[];
extern "C" void dtor_141782f80();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400762c0() throw(...) {
    AddSetting<GameSettings>(sNoSleepTrespass_Setting);
    crt_atexit(dtor_141782f80);
}
