// name: Setting_sPoisonBowConfirmMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af5e8 is the setting "sPoisonBowConfirmMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420af5e8[];
extern "C" void dtor_141784060();
extern "C" int atexit(void (*)());

extern "C" void sub_140077a60() throw(...) {
    AddSetting<GameSettings>(DAT_1420af5e8);
    atexit(dtor_141784060);
}
