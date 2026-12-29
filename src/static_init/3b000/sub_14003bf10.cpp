// name: Setting_fCombatInventoryMeleeEquipRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3308 is the setting "fCombatInventoryMeleeEquipRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3308[];
extern "C" void Setting_fCombatInventoryMeleeEquipRange_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003bf10() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryMeleeEquipRange_Setting);
    crt_atexit(Setting_fCombatInventoryMeleeEquipRange_AtExit);
}
