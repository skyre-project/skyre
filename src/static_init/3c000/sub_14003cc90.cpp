// name: Setting_fCombatMagicCloakDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e40 is the setting "fCombatMagicCloakDistanceMin")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2e40[];
extern "C" void Setting_fCombatMagicCloakDistanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003cc90() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2e40);
    atexit(Setting_fCombatMagicCloakDistanceMin_AtExit);
}
