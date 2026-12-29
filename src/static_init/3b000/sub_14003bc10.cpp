// name: Setting_fCombatInventoryDesiredRangeScoreMultMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a33c8 is the setting "fCombatInventoryDesiredRangeScoreMultMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a33c8[];
extern "C" void Setting_fCombatInventoryDesiredRangeScoreMultMin_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003bc10() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryDesiredRangeScoreMultMin_Setting);
    crt_atexit(Setting_fCombatInventoryDesiredRangeScoreMultMin_AtExit);
}
