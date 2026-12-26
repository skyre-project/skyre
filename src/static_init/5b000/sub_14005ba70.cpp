// name: Setting_fMaximumWind_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ec8 is the setting "fMaximumWind")
#include "types/SettingInit.h"
extern "C" char g_1420a8ec8[];
extern "C" void dtor_141771280();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ba70() throw(...) {
    AddSetting<GameSettings>(g_1420a8ec8);
    atexit(dtor_141771280);
}
