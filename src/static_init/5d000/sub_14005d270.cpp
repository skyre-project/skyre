// name: Setting_fPersBoastEner_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8208 is the setting "fPersBoastEner")
#include "types/SettingInit.h"
extern "C" char g_1420a8208[];
extern "C" void dtor_141772180();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d270() throw(...) {
    AddSetting<GameSettings>(g_1420a8208);
    atexit(dtor_141772180);
}
