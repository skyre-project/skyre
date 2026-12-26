// name: Setting_sNoText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b61a0 is the setting "sNoText")
#include "types/SettingInit.h"
extern "C" char desc_1420b61a0[];
extern "C" void dtor_141796140();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d400() throw(...) {
    AddSetting<GameSettings>(desc_1420b61a0);
    atexit(dtor_141796140);
}
