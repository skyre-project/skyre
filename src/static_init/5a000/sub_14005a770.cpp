// name: Setting_fJumpFallHeightExponent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8880 is the setting "fJumpFallHeightExponent")
#include "types/SettingInit.h"
extern "C" char g_1420a8880[];
extern "C" void dtor_1417706a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a770() throw(...) {
    AddSetting<GameSettings>(g_1420a8880);
    atexit(dtor_1417706a0);
}
