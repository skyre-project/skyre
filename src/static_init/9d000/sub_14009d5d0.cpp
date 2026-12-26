// name: Setting_sYesToAllText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b61b8 is the setting "sYesToAllText")
#include "types/SettingInit.h"
extern "C" char desc_1420b61b8[];
extern "C" void dtor_1417962c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d5d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b61b8);
    atexit(dtor_1417962c0);
}
