// name: Setting_fCombatFlankingStalkTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2360 is the setting "fCombatFlankingStalkTimeMax")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2360[];
extern "C" void Setting_fCombatFlankingStalkTimeMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a610() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2360);
    atexit(Setting_fCombatFlankingStalkTimeMax_AtExit);
}
