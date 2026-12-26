// name: Setting_fPersuasionAccuracyMinSelect_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9018 is the setting "fPersuasionAccuracyMinSelect")
#include "types/SettingInit.h"
extern "C" char g_1420a9018[];
extern "C" void dtor_141772950();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005def0() throw(...) {
    AddSetting<GameSettings>(g_1420a9018);
    atexit(dtor_141772950);
}
