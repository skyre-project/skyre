// name: Setting_fJumpFallHeightMultNPC_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a88e0 is the setting "fJumpFallHeightMultNPC")
#include "types/SettingInit.h"
extern "C" char g_1420a88e0[];
extern "C" void dtor_141770830();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a9f0() throw(...) {
    AddSetting<GameSettings>(g_1420a88e0);
    atexit(dtor_141770830);
}
