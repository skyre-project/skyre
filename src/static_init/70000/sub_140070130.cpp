// name: Setting_sEbony_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afb28 is the setting "sEbony")
#include "types/SettingInit.h"
extern "C" char DAT_1420afb28[];
extern "C" void dtor_14177e9d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140070130() throw(...) {
    AddSetting<GameSettings>(DAT_1420afb28);
    atexit(dtor_14177e9d0);
}
