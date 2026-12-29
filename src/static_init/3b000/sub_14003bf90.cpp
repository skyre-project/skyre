// name: Setting_fCombatInventoryMinEquipTimeBlock_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3290 is the setting "fCombatInventoryMinEquipTimeBlock")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3290[];
extern "C" void Setting_fCombatInventoryMinEquipTimeBlock_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003bf90() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryMinEquipTimeBlock_Setting);
    crt_atexit(Setting_fCombatInventoryMinEquipTimeBlock_AtExit);
}
