// name: Setting_fCombatMagicCloakMinCastTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e28 is the setting "fCombatMagicCloakMinCastTime")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2e28[];
extern "C" void Setting_fCombatMagicCloakMinCastTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003cd10() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2e28);
    atexit(Setting_fCombatMagicCloakMinCastTime_AtExit);
}
