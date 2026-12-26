// name: Setting_fCombatMagicDualCastInterruptTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ab0 is the setting "fCombatMagicDualCastInterruptTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2ab0[];
extern "C" void dtor_14175df00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d310() throw(...) {
    AddSetting<GameSettings>(g_1420a2ab0);
    atexit(dtor_14175df00);
}
