// name: Setting_sPoisoned_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af8d0 is the setting "sPoisoned")
#include "types/SettingInit.h"
extern "C" char DAT_1420af8d0[];
extern "C" void dtor_1417841a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140077c20() throw(...) {
    AddSetting<GameSettings>(DAT_1420af8d0);
    atexit(dtor_1417841a0);
}
