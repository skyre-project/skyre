// name: Setting_fPersAdmireEner_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7fc8 is the setting "fPersAdmireEner")
#include "types/SettingInit.h"
extern "C" char g_1420a7fc8[];
extern "C" void dtor_141771f00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ce70() throw(...) {
    AddSetting<GameSettings>(g_1420a7fc8);
    atexit(dtor_141771f00);
}
