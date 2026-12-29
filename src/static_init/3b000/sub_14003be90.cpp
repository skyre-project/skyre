// name: Setting_fCombatInventoryMaxRangeScoreMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3398 is the setting "fCombatInventoryMaxRangeScoreMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3398[];
extern "C" void Setting_fCombatInventoryMaxRangeScoreMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003be90() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryMaxRangeScoreMult_Setting);
    crt_atexit(Setting_fCombatInventoryMaxRangeScoreMult_AtExit);
}
