// name: Setting_sDwarven_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afb10 is the setting "sDwarven")
#include "types/SettingInit.h"
extern "C" char DAT_1420afb10[];
extern "C" void dtor_14177e980();
extern "C" int atexit(void (*)());

extern "C" void sub_1400700c0() throw(...) {
    AddSetting<GameSettings>(DAT_1420afb10);
    atexit(dtor_14177e980);
}
