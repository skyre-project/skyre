// name: Setting_fPersuasionAccuracyMaxDisposition_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a84f0 is the setting "fPersuasionAccuracyMaxDisposition")
#include "types/SettingInit.h"
extern "C" char g_1420a84f0[];
extern "C" void dtor_141772860();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005dd70() throw(...) {
    AddSetting<GameSettings>(g_1420a84f0);
    atexit(dtor_141772860);
}
