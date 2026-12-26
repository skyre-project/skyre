// name: Setting_fCombatRangedAimVariance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1bf8 is the setting "fCombatRangedAimVariance")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a1bf8[];
extern "C" void Setting_fCombatRangedAimVariance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f390() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a1bf8);
    atexit(Setting_fCombatRangedAimVariance_AtExit);
}
