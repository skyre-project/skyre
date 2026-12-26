// name: Setting_sAbortText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b61d0 is the setting "sAbortText")
#include "types/SettingInit.h"
extern "C" char desc_1420b61d0[];
extern "C" void dtor_141796050();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d2b0() throw(...) {
    AddSetting<GameSettings>(desc_1420b61d0);
    atexit(dtor_141796050);
}
