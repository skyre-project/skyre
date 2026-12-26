// name: Setting_fCombatPathingStartRayCastPathDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e18 is the setting "fCombatPathingStartRayCastPathDistance")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3e18[];
extern "C" void Setting_fCombatPathingStartRayCastPathDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ee90() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3e18);
    atexit(Setting_fCombatPathingStartRayCastPathDistance_AtExit);
}
