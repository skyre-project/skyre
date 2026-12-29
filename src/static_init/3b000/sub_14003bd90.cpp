// name: Setting_fCombatInventoryEquippedScoreBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a34b8 is the setting "fCombatInventoryEquippedScoreBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a34b8[];
extern "C" void Setting_fCombatInventoryEquippedScoreBonus_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003bd90() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryEquippedScoreBonus_Setting);
    crt_atexit(Setting_fCombatInventoryEquippedScoreBonus_AtExit);
}
