// name: Setting_sRSMBrowForward_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae0a0 is the setting "sRSMBrowForward")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMBrowForward[];
extern "C" void dtor_1417848d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140078630() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMBrowForward);
    atexit(dtor_1417848d0);
}
