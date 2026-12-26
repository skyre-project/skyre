// name: Setting_fCombatFlankingDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a20a8 is the setting "fCombatFlankingDistanceMax")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a20a8[];
extern "C" void Setting_fCombatFlankingDistanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140039e10() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a20a8);
    atexit(Setting_fCombatFlankingDistanceMax_AtExit);
}
