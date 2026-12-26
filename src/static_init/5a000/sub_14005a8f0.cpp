// name: Setting_fJumpFallHeightMinNPC_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a88b0 is the setting "fJumpFallHeightMinNPC")
#include "types/SettingInit.h"
extern "C" char g_1420a88b0[];
extern "C" void dtor_141770790();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a8f0() throw(...) {
    AddSetting<GameSettings>(g_1420a88b0);
    atexit(dtor_141770790);
}
