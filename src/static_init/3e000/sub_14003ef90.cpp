// name: Setting_fCombatPathingStraightRayCastPathDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3cb0 is the setting "fCombatPathingStraightRayCastPathDistance")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3cb0[];
extern "C" void Setting_fCombatPathingStraightRayCastPathDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ef90() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3cb0);
    atexit(Setting_fCombatPathingStraightRayCastPathDistance_AtExit);
}
