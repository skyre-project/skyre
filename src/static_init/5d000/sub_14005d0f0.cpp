// name: Setting_fPersAdmireWillp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8028 is the setting "fPersAdmireWillp")
#include "types/SettingInit.h"
extern "C" char g_1420a8028[];
extern "C" void dtor_141772090();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d0f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8028);
    atexit(dtor_141772090);
}
