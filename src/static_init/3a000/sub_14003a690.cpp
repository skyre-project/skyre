// name: Setting_fCombatFlankingStalkTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2348 is the setting "fCombatFlankingStalkTimeMin")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2348[];
extern "C" void Setting_fCombatFlankingStalkTimeMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a690() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2348);
    atexit(Setting_fCombatFlankingStalkTimeMin_AtExit);
}
