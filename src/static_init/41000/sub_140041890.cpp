// name: Setting_fCombatTargetEngagedLastSeenTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1640 is the setting "fCombatTargetEngagedLastSeenTime")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a1640[];
extern "C" void Setting_fCombatTargetEngagedLastSeenTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041890() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a1640);
    atexit(Setting_fCombatTargetEngagedLastSeenTime_AtExit);
}
