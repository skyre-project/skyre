// name: Setting_fCombatPathingLocationCenterOffsetMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3cc8 is the setting "fCombatPathingLocationCenterOffsetMult")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3cc8[];
extern "C" void Setting_fCombatPathingLocationCenterOffsetMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ea10() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3cc8);
    atexit(Setting_fCombatPathingLocationCenterOffsetMult_AtExit);
}
