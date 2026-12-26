// name: Setting_fJumpFallHeightMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8868 is the setting "fJumpFallHeightMin")
#include "types/SettingInit.h"
extern "C" char g_1420a8868[];
extern "C" void dtor_141770740();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a870() throw(...) {
    AddSetting<GameSettings>(g_1420a8868);
    atexit(dtor_141770740);
}
