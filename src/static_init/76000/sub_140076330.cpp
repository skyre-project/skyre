// name: Setting_sNoSleepWarnToLeave_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af3a8 is the setting "sNoSleepWarnToLeave")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af3a8[];
extern "C" void dtor_141782fd0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076330() throw(...) {
    AddSetting<GameSettings>(sNoSleepWarnToLeave_Setting);
    crt_atexit(dtor_141782fd0);
}
