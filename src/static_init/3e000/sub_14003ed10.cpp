// name: Setting_fCombatPathingRefLocationUpdateTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3da0 is the setting "fCombatPathingRefLocationUpdateTimeMin")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3da0[];
extern "C" void Setting_fCombatPathingRefLocationUpdateTimeMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ed10() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3da0);
    atexit(Setting_fCombatPathingRefLocationUpdateTimeMin_AtExit);
}
