// name: Setting_sIgnoreText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b6200 is the setting "sIgnoreText")
#include "types/SettingInit.h"
extern "C" char desc_1420b6200[];
extern "C" void dtor_1417960f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d390() throw(...) {
    AddSetting<GameSettings>(desc_1420b6200);
    atexit(dtor_1417960f0);
}
