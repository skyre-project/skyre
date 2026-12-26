// name: Setting_fCombatSurroundDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f10 is the setting "fCombatSurroundDistanceMin")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a1f10[];
extern "C" void Setting_fCombatSurroundDistanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041810() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a1f10);
    atexit(Setting_fCombatSurroundDistanceMin_AtExit);
}
