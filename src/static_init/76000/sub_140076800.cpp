// name: Setting_sNoWaitWarnToLeave_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af2e8 is the setting "sNoWaitWarnToLeave")
#include "types/SettingInit.h"
extern "C" char DAT_1420af2e8[];
extern "C" void dtor_141783340();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076800() throw(...) {
    AddSetting<GameSettings>(DAT_1420af2e8);
    crt_atexit(dtor_141783340);
}
