// name: Setting_fCombatFleeInitialDoorRestrictChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3668 is the setting "fCombatFleeInitialDoorRestrictChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3668[];
extern "C" void Setting_fCombatFleeInitialDoorRestrictChance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ad10() throw(...) {
    AddSetting<GameSettings>(fCombatFleeInitialDoorRestrictChance_Setting);
    atexit(Setting_fCombatFleeInitialDoorRestrictChance_AtExit);
}
