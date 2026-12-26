// name: Setting_fCombatFlankingNearDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2240 is the setting "fCombatFlankingNearDistance")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2240[];
extern "C" void Setting_fCombatFlankingNearDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a490() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2240);
    atexit(Setting_fCombatFlankingNearDistance_AtExit);
}
