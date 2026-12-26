// name: Setting_sPrisoner_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af258 is the setting "sPrisoner")
#include "types/SettingInit.h"
extern "C" char DAT_1420af258[];
extern "C" void dtor_141784470();
extern "C" int atexit(void (*)());

extern "C" void sub_140078010() throw(...) {
    AddSetting<GameSettings>(DAT_1420af258);
    atexit(dtor_141784470);
}
