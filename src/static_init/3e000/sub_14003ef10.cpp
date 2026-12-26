// name: Setting_fCombatPathingStraightPathCheckDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e48 is the setting "fCombatPathingStraightPathCheckDistance")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3e48[];
extern "C" void Setting_fCombatPathingStraightPathCheckDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ef10() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3e48);
    atexit(Setting_fCombatPathingStraightPathCheckDistance_AtExit);
}
