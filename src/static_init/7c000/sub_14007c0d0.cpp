// name: Setting_sSexFemalePossessive_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae9b8 is the setting "sSexFemalePossessive")
#include "types/SettingInit.h"
extern "C" char desc_1420ae9b8[];
extern "C" void dtor_1417872b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c0d0() throw(...) {
    AddSetting<GameSettings>(desc_1420ae9b8);
    atexit(dtor_1417872b0);
}
