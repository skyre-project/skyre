// name: Setting_sMaster_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7d8 is the setting "sMaster")
#include "types/SettingInit.h"
extern "C" char Setting_sMaster[];
extern "C" void dtor_1417819f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074490() throw(...) {
    AddSetting<GameSettings>(Setting_sMaster);
    crt_atexit(dtor_1417819f0);
}
