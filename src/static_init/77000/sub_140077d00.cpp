// name: Setting_sPotions_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad6c8 is the setting "sPotions")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad6c8[];
extern "C" void dtor_141784240();
extern "C" int atexit(void (*)());

extern "C" void sub_140077d00() throw(...) {
    AddSetting<GameSettings>(DAT_1420ad6c8);
    atexit(dtor_141784240);
}
