// name: Setting_sPlayerDisarmedMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aee68 is the setting "sPlayerDisarmedMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420aee68[];
extern "C" void dtor_141783ed0();
extern "C" int atexit(void (*)());

extern "C" void sub_140077830() throw(...) {
    AddSetting<GameSettings>(DAT_1420aee68);
    atexit(dtor_141783ed0);
}
