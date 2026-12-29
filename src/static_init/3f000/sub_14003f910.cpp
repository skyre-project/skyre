// name: Setting_fCombatRangedMinimumRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f58 is the setting "fCombatRangedMinimumRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1f58[];
extern "C" void Setting_fCombatRangedMinimumRange_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f910() throw(...) {
    AddSetting<GameSettings>(fCombatRangedMinimumRange_Setting);
    atexit(Setting_fCombatRangedMinimumRange_AtExit);
}
