// name: Setting_fCombatMagicCloakDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e58 is the setting "fCombatMagicCloakDistanceMax")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2e58[];
extern "C" void Setting_fCombatMagicCloakDistanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003cc10() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2e58);
    atexit(Setting_fCombatMagicCloakDistanceMax_AtExit);
}
