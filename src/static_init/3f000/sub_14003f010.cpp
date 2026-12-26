// name: Setting_fCombatPathingUpdatePathCostMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3cf8 is the setting "fCombatPathingUpdatePathCostMult")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3cf8[];
extern "C" void Setting_fCombatPathingUpdatePathCostMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f010() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3cf8);
    atexit(Setting_fCombatPathingUpdatePathCostMult_AtExit);
}
