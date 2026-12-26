// name: Setting_fPersuasionAccuracyMinDispostion_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a84d8 is the setting "fPersuasionAccuracyMinDispostion")
#include "types/SettingInit.h"
extern "C" char g_1420a84d8[];
extern "C" void dtor_141772900();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005de70() throw(...) {
    AddSetting<GameSettings>(g_1420a84d8);
    atexit(dtor_141772900);
}
