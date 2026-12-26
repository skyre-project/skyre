// name: Setting_fCombatMagicParalyzeDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f90 is the setting "fCombatMagicParalyzeDistance")
#include "types/SettingInit.h"
extern "C" char g_1420a2f90[];
extern "C" void dtor_14175e0e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d610() throw(...) {
    AddSetting<GameSettings>(g_1420a2f90);
    atexit(dtor_14175e0e0);
}
