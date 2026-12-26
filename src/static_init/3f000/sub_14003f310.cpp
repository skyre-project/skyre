// name: Setting_fCombatProjectileMaxRangeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a15f8 is the setting "fCombatProjectileMaxRangeMult")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a15f8[];
extern "C" void Setting_fCombatProjectileMaxRangeMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f310() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a15f8);
    atexit(Setting_fCombatProjectileMaxRangeMult_AtExit);
}
