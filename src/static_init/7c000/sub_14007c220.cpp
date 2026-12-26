// name: Setting_sSexMalePossessive_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae9a0 is the setting "sSexMalePossessive")
#include "types/SettingInit.h"
extern "C" char desc_1420ae9a0[];
extern "C" void dtor_1417873a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c220() throw(...) {
    AddSetting<GameSettings>(desc_1420ae9a0);
    atexit(dtor_1417873a0);
}
