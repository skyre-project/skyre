// name: Setting_sName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad590 is the setting "sName")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad590[];
extern "C" void dtor_1417823a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075220() throw(...) {
    AddSetting<GameSettings>(DAT_1420ad590);
    crt_atexit(dtor_1417823a0);
}
