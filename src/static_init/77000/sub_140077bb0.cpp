// name: Setting_sPoisonUnableToPoison_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af600 is the setting "sPoisonUnableToPoison")
#include "types/SettingInit.h"
extern "C" char DAT_1420af600[];
extern "C" void dtor_141784150();
extern "C" int atexit(void (*)());

extern "C" void sub_140077bb0() throw(...) {
    AddSetting<GameSettings>(DAT_1420af600);
    atexit(dtor_141784150);
}
