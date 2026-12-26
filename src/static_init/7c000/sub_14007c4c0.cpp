// name: Setting_sSit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aedc0 is the setting "sSit")
#include "types/SettingInit.h"
extern "C" char desc_1420aedc0[];
extern "C" void dtor_141787580();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c4c0() throw(...) {
    AddSetting<GameSettings>(desc_1420aedc0);
    atexit(dtor_141787580);
}
