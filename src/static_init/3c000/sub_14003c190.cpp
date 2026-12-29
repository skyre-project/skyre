// name: Setting_fCombatInventoryMinEquipTimeStaff_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a32d8 is the setting "fCombatInventoryMinEquipTimeStaff")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a32d8[];
extern "C" void Setting_fCombatInventoryMinEquipTimeStaff_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c190() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryMinEquipTimeStaff_Setting);
    crt_atexit(Setting_fCombatInventoryMinEquipTimeStaff_AtExit);
}
