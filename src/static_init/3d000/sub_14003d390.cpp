// name: Setting_fCombatMagicImmediateAimVariance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2af8 is the setting "fCombatMagicImmediateAimVariance")
#include "types/SettingInit.h"
extern "C" char g_1420a2af8[];
extern "C" void dtor_14175df50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d390() throw(...) {
    AddSetting<GameSettings>(g_1420a2af8);
    atexit(dtor_14175df50);
}
