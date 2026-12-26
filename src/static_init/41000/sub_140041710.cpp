// name: Setting_fCombatStrafeMinDistanceRadiusMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2000 is the setting "fCombatStrafeMinDistanceRadiusMult")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2000[];
extern "C" void Setting_fCombatStrafeMinDistanceRadiusMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041710() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2000);
    atexit(Setting_fCombatStrafeMinDistanceRadiusMult_AtExit);
}
