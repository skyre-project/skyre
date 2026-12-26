// name: Setting_fJumpFallHeightExponentNPC_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a88c8 is the setting "fJumpFallHeightExponentNPC")
#include "types/SettingInit.h"
extern "C" char g_1420a88c8[];
extern "C" void dtor_1417706f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a7f0() throw(...) {
    AddSetting<GameSettings>(g_1420a88c8);
    atexit(dtor_1417706f0);
}
