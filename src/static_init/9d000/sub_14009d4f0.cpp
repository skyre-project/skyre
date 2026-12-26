// name: Setting_sRetryText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b61e8 is the setting "sRetryText")
#include "types/SettingInit.h"
extern "C" char desc_1420b61e8[];
extern "C" void dtor_141796220();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d4f0() throw(...) {
    AddSetting<GameSettings>(desc_1420b61e8);
    atexit(dtor_141796220);
}
