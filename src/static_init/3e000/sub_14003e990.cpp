// name: Setting_fCombatPathingIncompletePathMinDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d10 is the setting "fCombatPathingIncompletePathMinDistance")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3d10[];
extern "C" void Setting_fCombatPathingIncompletePathMinDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003e990() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3d10);
    atexit(Setting_fCombatPathingIncompletePathMinDistance_AtExit);
}
