// name: Setting_fCombatInventoryDesiredRangeScoreMultMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a33f8 is the setting "fCombatInventoryDesiredRangeScoreMultMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a33f8[];
extern "C" void Setting_fCombatInventoryDesiredRangeScoreMultMax_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003bb10() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryDesiredRangeScoreMultMax_Setting);
    crt_atexit(Setting_fCombatInventoryDesiredRangeScoreMultMax_AtExit);
}
