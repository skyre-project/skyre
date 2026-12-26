// name: Setting_fJumpFallHeightMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8898 is the setting "fJumpFallHeightMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8898[];
extern "C" void dtor_1417707e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a970() throw(...) {
    AddSetting<GameSettings>(g_1420a8898);
    atexit(dtor_1417707e0);
}
