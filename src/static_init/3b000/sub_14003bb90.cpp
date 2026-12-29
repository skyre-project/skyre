// name: Setting_fCombatInventoryDesiredRangeScoreMultMid_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a33e0 is the setting "fCombatInventoryDesiredRangeScoreMultMid")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a33e0[];
extern "C" void Setting_fCombatInventoryDesiredRangeScoreMultMid_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003bb90() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryDesiredRangeScoreMultMid_Setting);
    crt_atexit(Setting_fCombatInventoryDesiredRangeScoreMultMid_AtExit);
}
