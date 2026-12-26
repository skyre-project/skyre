// name: Setting_fSprintStaminaWeightMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaba8 is the setting "fSprintStaminaWeightMult")
#include "types/SettingInit.h"
extern "C" char g_1420aaba8[];
extern "C" void dtor_141774340();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060870() throw(...) {
    AddSetting<GameSettings>(g_1420aaba8);
    atexit(dtor_141774340);
}
