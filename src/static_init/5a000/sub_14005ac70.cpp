// name: Setting_fJumpHeightMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8958 is the setting "fJumpHeightMin")
#include "types/SettingInit.h"
extern "C" char g_1420a8958[];
extern "C" void dtor_1417709c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ac70() throw(...) {
    AddSetting<GameSettings>(g_1420a8958);
    atexit(dtor_1417709c0);
}
