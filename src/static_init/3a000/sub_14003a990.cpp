// name: Setting_fCombatFleeAllyRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3518 is the setting "fCombatFleeAllyRadius")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3518[];
extern "C" void Setting_fCombatFleeAllyRadius_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a990() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3518);
    atexit(Setting_fCombatFleeAllyRadius_AtExit);
}
