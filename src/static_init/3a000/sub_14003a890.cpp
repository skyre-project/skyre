// name: Setting_fCombatFleeAllyDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3500 is the setting "fCombatFleeAllyDistanceMax")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3500[];
extern "C" void Setting_fCombatFleeAllyDistanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a890() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3500);
    atexit(Setting_fCombatFleeAllyDistanceMax_AtExit);
}
