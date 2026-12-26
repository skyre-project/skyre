// name: Setting_fCombatStrafeChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1fe8 is the setting "fCombatStrafeChanceMax")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a1fe8[];
extern "C" void Setting_fCombatStrafeChanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041510() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a1fe8);
    atexit(Setting_fCombatStrafeChanceMax_AtExit);
}
