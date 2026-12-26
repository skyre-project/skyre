// name: Setting_fSprintStaminaWeightBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aab90 is the setting "fSprintStaminaWeightBase")
#include "types/SettingInit.h"
extern "C" char g_1420aab90[];
extern "C" void dtor_1417742f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400607f0() throw(...) {
    AddSetting<GameSettings>(g_1420aab90);
    atexit(dtor_1417742f0);
}
