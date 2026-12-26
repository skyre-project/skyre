// name: Setting_sNoWaitWhileAlarm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af360 is the setting "sNoWaitWhileAlarm")
#include "types/SettingInit.h"
extern "C" char DAT_1420af360[];
extern "C" void dtor_141783390();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076870() throw(...) {
    AddSetting<GameSettings>(DAT_1420af360);
    crt_atexit(dtor_141783390);
}
