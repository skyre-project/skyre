// name: Setting_sCleared_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad398 is the setting "sCleared")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad398[];
extern "C" void dtor_14177d490();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e370() throw(...) {
    AddSetting<GameSettings>(DAT_1420ad398);
    atexit(dtor_14177d490);
}
