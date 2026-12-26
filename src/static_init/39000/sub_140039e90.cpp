// name: Setting_fCombatFlankingDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2090 is the setting "fCombatFlankingDistanceMin")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2090[];
extern "C" void Setting_fCombatFlankingDistanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140039e90() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2090);
    atexit(Setting_fCombatFlankingDistanceMin_AtExit);
}
