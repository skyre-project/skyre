// name: Setting_sRSMMouthTypes_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adef0 is the setting "sRSMMouthTypes")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMMouthTypes[];
extern "C" void dtor_1417856e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400799e0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMMouthTypes);
    atexit(dtor_1417856e0);
}
