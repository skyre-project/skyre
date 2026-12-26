// name: Setting_fCombatPathingDecelerationMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d58 is the setting "fCombatPathingDecelerationMult")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3d58[];
extern "C" void Setting_fCombatPathingDecelerationMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003e890() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3d58);
    atexit(Setting_fCombatPathingDecelerationMult_AtExit);
}
