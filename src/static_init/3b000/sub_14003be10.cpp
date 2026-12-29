// name: Setting_fCombatInventoryMaxRangeEquippedBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3380 is the setting "fCombatInventoryMaxRangeEquippedBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3380[];
extern "C" void Setting_fCombatInventoryMaxRangeEquippedBonus_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003be10() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryMaxRangeEquippedBonus_Setting);
    crt_atexit(Setting_fCombatInventoryMaxRangeEquippedBonus_AtExit);
}
