// name: Setting_fCombatPathingRefLocationUpdateTimeDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3dd0 is the setting "fCombatPathingRefLocationUpdateTimeDistanceMin")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3dd0[];
extern "C" void Setting_fCombatPathingRefLocationUpdateTimeDistanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ec10() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3dd0);
    atexit(Setting_fCombatPathingRefLocationUpdateTimeDistanceMin_AtExit);
}
