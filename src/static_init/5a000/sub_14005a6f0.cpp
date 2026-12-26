// name: Setting_fJumpDoubleMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8988 is the setting "fJumpDoubleMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8988[];
extern "C" void dtor_141770650();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a6f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8988);
    atexit(dtor_141770650);
}
