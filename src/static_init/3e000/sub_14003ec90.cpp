// name: Setting_fCombatPathingRefLocationUpdateTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3db8 is the setting "fCombatPathingRefLocationUpdateTimeMax")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3db8[];
extern "C" void Setting_fCombatPathingRefLocationUpdateTimeMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ec90() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3db8);
    atexit(Setting_fCombatPathingRefLocationUpdateTimeMax_AtExit);
}
