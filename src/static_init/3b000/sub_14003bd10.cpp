// name: Setting_fCombatInventoryEquipmentMinScoreMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3428 is the setting "fCombatInventoryEquipmentMinScoreMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3428[];
extern "C" void Setting_fCombatInventoryEquipmentMinScoreMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003bd10() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryEquipmentMinScoreMult_Setting);
    crt_atexit(Setting_fCombatInventoryEquipmentMinScoreMult_AtExit);
}
