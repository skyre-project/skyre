// name: Setting_fMoveFlyRunMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa488 is the setting "fMoveFlyRunMult")
#include "types/SettingInit.h"
extern "C" char g_1420aa488[];
extern "C" void dtor_141771460();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005bd70() throw(...) {
    AddSetting<GameSettings>(g_1420aa488);
    atexit(dtor_141771460);
}
