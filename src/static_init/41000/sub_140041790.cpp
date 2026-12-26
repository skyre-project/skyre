// name: Setting_fCombatSurroundDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f28 is the setting "fCombatSurroundDistanceMax")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a1f28[];
extern "C" void Setting_fCombatSurroundDistanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041790() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a1f28);
    atexit(Setting_fCombatSurroundDistanceMax_AtExit);
}
