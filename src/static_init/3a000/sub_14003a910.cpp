// name: Setting_fCombatFleeAllyDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a34e8 is the setting "fCombatFleeAllyDistanceMin")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a34e8[];
extern "C" void Setting_fCombatFleeAllyDistanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a910() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a34e8);
    atexit(Setting_fCombatFleeAllyDistanceMin_AtExit);
}
