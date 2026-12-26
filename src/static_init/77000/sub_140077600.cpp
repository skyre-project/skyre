// name: Setting_sPickpocketFail_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad650 is the setting "sPickpocketFail")
#include "types/SettingInit.h"
extern "C" char Setting_sPickpocketFail[];
extern "C" void dtor_141783d40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140077600() throw(...) {
    AddSetting<GameSettings>(Setting_sPickpocketFail);
    crt_atexit(dtor_141783d40);
}
