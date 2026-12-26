// name: Setting_fCombatPathingRefLocationUpdateTimeDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3de8 is the setting "fCombatPathingRefLocationUpdateTimeDistanceMax")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3de8[];
extern "C" void Setting_fCombatPathingRefLocationUpdateTimeDistanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003eb90() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3de8);
    atexit(Setting_fCombatPathingRefLocationUpdateTimeDistanceMax_AtExit);
}
