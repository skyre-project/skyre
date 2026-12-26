// name: Setting_sSexMalePronoun_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae9d0 is the setting "sSexMalePronoun")
#include "types/SettingInit.h"
extern "C" char desc_1420ae9d0[];
extern "C" void dtor_1417873f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c290() throw(...) {
    AddSetting<GameSettings>(desc_1420ae9d0);
    atexit(dtor_1417873f0);
}
