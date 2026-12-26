// name: Setting_fCombatStrafeDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1fa0 is the setting "fCombatStrafeDistanceMin")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a1fa0[];
extern "C" void Setting_fCombatStrafeDistanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041690() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a1fa0);
    atexit(Setting_fCombatStrafeDistanceMin_AtExit);
}
