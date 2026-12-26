// name: Setting_fJumpMoveBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a89a0 is the setting "fJumpMoveBase")
#include "types/SettingInit.h"
extern "C" char g_1420a89a0[];
extern "C" void dtor_141770a10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005acf0() throw(...) {
    AddSetting<GameSettings>(g_1420a89a0);
    atexit(dtor_141770a10);
}
