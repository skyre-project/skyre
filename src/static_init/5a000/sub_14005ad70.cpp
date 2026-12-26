// name: Setting_fJumpMoveMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a89b8 is the setting "fJumpMoveMult")
#include "types/SettingInit.h"
extern "C" char g_1420a89b8[];
extern "C" void dtor_141770a60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ad70() throw(...) {
    AddSetting<GameSettings>(g_1420a89b8);
    atexit(dtor_141770a60);
}
