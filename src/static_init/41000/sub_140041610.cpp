// name: Setting_fCombatStrafeDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1fb8 is the setting "fCombatStrafeDistanceMax")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a1fb8[];
extern "C" void Setting_fCombatStrafeDistanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041610() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a1fb8);
    atexit(Setting_fCombatStrafeDistanceMax_AtExit);
}
